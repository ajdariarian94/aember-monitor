# aember-monitor

A small full-screen status display for
[aember](https://github.com/ajdariarian94/aember) devices
([website](https://ajdariarian94.github.io/aember-website/)), in its own
container. It shows what
[aember-stats](https://github.com/ajdariarian94/aember-stats) collects: CPU,
memory, network, disk, temperatures, and every aember service and container
with its state. Built for every aember target against a minimal Qt 6.

```
 aember                                     ● online   10.0.2.15   up 1d 2h
 ┌ CPU ──────────────┐ ┌ MEMORY ───────────┐ ┌ NETWORK ──────────────────┐
 │ 42%  ████████░░░░ │ │ 25%  ████░░░░░░░░ │ │ eth0      ↓1.5 KB/s ↑512 B/s│
 └───────────────────┘ └───────────────────┘ └───────────────────────────┘
 ┌ SERVICES ─────────────────────────────┐ ┌ SYSTEM ────────────────────┐
 │ ● aember-netd     ● aember-stats ▣    │ │ PID 1      3.8 MB · 7 thr  │
 └───────────────────────────────────────┘ └────────────────────────────┘
```

It reads `/run/aember-stats/stats.sock` and draws on `/dev/fb0` (Qt's
`linuxfb`), or offscreen without a framebuffer.
`aember-monitor --screenshot out.png --quit` saves one frame.

## Build

In the dev container (`.devcontainer/`):

```bash
git submodule update --init
aember-cli/run.py all -a x64-poky-linux          # SDK, build, pack → build/aember-out/
aember-cli/run.py install -a x64-poky-linux ../aember
aember-cli/run.py test
```

Releases: push a `v*` tag; CI publishes signed packages for every target.
Details for contributors: [AGENTS.md](AGENTS.md).

## License

See [LICENSE](LICENSE). DejaVu Sans: see `assets/fonts/LICENSE-DejaVu.txt`.
