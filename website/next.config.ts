import type { NextConfig } from 'next';

const nextConfig: NextConfig = {
  reactStrictMode: true,
  agentRules: false,
  devIndicators: false,
  allowedDevOrigins: [
    'chriss-mac-mini.tail113fae.ts.net',
    'localhost',
    '127.0.0.1',
    '192.168.1.209',
    '192.168.1.16',
  ],
};

export default nextConfig;
