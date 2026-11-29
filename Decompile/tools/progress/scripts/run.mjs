#!/usr/bin/env node
import { execFile, spawn } from 'node:child_process';
import { existsSync } from 'node:fs';
import net from 'node:net';
import os from 'node:os';
import path from 'node:path';
import { fileURLToPath } from 'node:url';

const appRoot = path.resolve(path.dirname(fileURLToPath(import.meta.url)), '..');
const mode = process.argv[2] === 'start' ? 'start' : 'dev';
const lan = process.argv.includes('--lan') || process.env.SMR_PROGRESS_LAN === '1';
const host = lan ? '0.0.0.0' : '127.0.0.1';
const override = process.env.SMR_PROGRESS_PORT;
const candidates = override ? [Number(override)] : [3000, 3001];

if (candidates.some((port) => !Number.isInteger(port) || port < 1 || port > 65535)) {
  console.error(`Invalid SMR_PROGRESS_PORT: ${override}`);
  process.exit(1);
}

function canBind(port, host) {
  return new Promise((resolve) => {
    const server = net.createServer();
    server.unref();
    server.once('error', (error) => {
      // Another family being unavailable is not the same as a port conflict.
      resolve(error.code !== 'EADDRINUSE');
    });
    server.listen({ port, host, exclusive: true }, () => {
      server.close(() => resolve(true));
    });
  });
}

function isListening(port, host) {
  return new Promise((resolve) => {
    const socket = net.connect({ port, host });
    const finish = (listening) => {
      socket.destroy();
      resolve(listening);
    };
    socket.setTimeout(500, () => finish(false));
    socket.once('connect', () => finish(true));
    socket.once('error', () => finish(false));
  });
}

async function isFree(port) {
  // A bind probe alone can be fooled by SO_REUSEPORT listeners, so also ask
  // both loopback addresses whether something already answers on the port.
  const [ipv4Answers, ipv6Answers, ipv4Binds, ipv6Binds] = await Promise.all([
    isListening(port, '127.0.0.1'),
    isListening(port, '::1'),
    canBind(port, '127.0.0.1'),
    canBind(port, '::1'),
  ]);
  return !ipv4Answers && !ipv6Answers && ipv4Binds && ipv6Binds;
}

let port = null;
for (const candidate of candidates) {
  if (await isFree(candidate)) {
    port = candidate;
    break;
  }
}

if (port === null) {
  console.error(
    `No free port. Tried ${candidates.join(', ')}. Stop the process using it or set SMR_PROGRESS_PORT.`,
  );
  process.exit(1);
}

const nextBin = path.join(appRoot, 'node_modules', 'next', 'dist', 'bin', 'next');
const child = spawn(
  process.execPath,
  [nextBin, mode, '--hostname', host, '--port', String(port)],
  { cwd: appRoot, env: process.env, stdio: 'inherit' },
);

// Keep the existing quota cache fresh for both the dashboard and the feeder.
const quotaScript = path.resolve(appRoot, '../orchestrator/quota.py');
const quotaKey = path.resolve(appRoot, '../../../work/dev/openrouter.key');
let quotaRequest;
function refreshQuota() {
  if (quotaRequest || (!process.env.OPENROUTER_API_KEY && !existsSync(quotaKey))) return;
  quotaRequest = execFile('python3', [quotaScript, '--timeout', '10'], { timeout: 15000 }, (error) => {
    quotaRequest = undefined;
    if (error) console.warn('OpenRouter quota refresh failed.');
  });
}
refreshQuota();
const quotaTimer = setInterval(refreshQuota, 60000);
quotaTimer.unref();

child.on('error', (error) => {
  console.error(`Failed to start Next.js: ${error.message}`);
  process.exit(1);
});

child.on('exit', (code) => {
  process.exit(code ?? 0);
});

for (const signal of ['SIGINT', 'SIGTERM']) {
  process.on(signal, () => {
    clearInterval(quotaTimer);
    quotaRequest?.kill();
    child.kill(signal);
  });
}

console.log(`\n  SMR decomp progress → http://localhost:${port}`);

if (lan) {
  const addresses = [
    ...new Set(
      Object.values(os.networkInterfaces())
        .flat()
        .filter((entry) => entry && entry.family === 'IPv4' && !entry.internal)
        .map((entry) => entry.address),
    ),
  ];
  for (const address of addresses) {
    console.log(`                        http://${address}:${port}  (LAN)`);
  }
  console.log('\n  LAN mode binds 0.0.0.0. Keep this on a trusted network.');
}

console.log('');
