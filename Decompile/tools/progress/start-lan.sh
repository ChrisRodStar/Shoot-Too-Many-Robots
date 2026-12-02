#!/bin/bash
# Dashboard on the LAN/Tailscale, in its own terminal window.
cd "$(dirname "$0")" || exit 1
export SMR_PROGRESS_PORT=3001
exec bun run start:lan
