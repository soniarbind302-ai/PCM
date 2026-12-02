# Project IndiaOW (PCM)

A custom Unreal Engine open-world project targeting **Windows PC + Android**. The game is planned as a realistic, original Indian urban world with multiple connected city regions.

> **Current status: M0 foundation scaffolding.** This repository is not yet a playable full game. Unreal Engine project files and starter C++ code are being established first; maps, art assets, animation assets, input UI, traffic progression, missions and packaged builds are future milestones.

## Product direction

- Original Indian city environments and regional travel.
- Third-person exploration and interaction.
- Reusable city systems shared across Delhi, Mumbai, Pune, Nagpur and future regions.
- Road networks, public spaces, shops, pedestrians, traffic and everyday jobs.
- Hybrid C++ and Blueprint development.
- Shared gameplay rules with separate PC and Android presentation/performance profiles.
- Single-player first; multiplayer is not part of the initial foundation.

## Technology baseline

- Unreal Engine 5.8 (project baseline; verify the installed release and toolchain before building).
- C++ for core gameplay, simulation boundaries, data validation and persistence.
- Blueprints for tuning, content configuration, animation and UI.
- World Partition/HLOD for large-region streaming, validated on target devices.
- Git + Git LFS for source control and large binary assets.
- Unreal Automation Tests and packaged-device testing.

## Repository map

- `Source/Project_IndiaOW`: C++ runtime module.
- `Config/`: Unreal project configuration.
- `Content/_Project/`: create this in the Unreal Editor for project-owned maps, data assets, Blueprints and art.
- `Docs/`: architecture, research decisions, asset records, roadmap and test plans.
- `AGENTS.md`: rules for AI coding agents and human contributors.

## Build prerequisites

1. Install the selected Unreal Engine 5.8 release through Epic Games Launcher.
2. Install the matching C++ toolchain for your operating system.
3. For Android, install the exact SDK/NDK/JDK versions supported by that Unreal release and validate the required Google Play target API before release.
4. Clone this repository with Git LFS enabled.
5. Generate project files if required by your platform, then open `Project_IndiaOW.uproject`.

This source repository alone does not include Unreal Engine, binary marketplace content, a completed city map, or a packaged game.

## Open-source research decisions

See [Docs/OPEN_SOURCE_RESEARCH.md](Docs/OPEN_SOURCE_RESEARCH.md). Selected repositories are treated as reference/integration candidates, not as blanket permission to reuse all their assets or dependencies.

## Development status

See [Docs/ROADMAP.md](Docs/ROADMAP.md) for milestone gates and [Docs/TEST_MATRIX.md](Docs/TEST_MATRIX.md) for acceptance tests.

## Licensing

The repository's own license has **not** been selected yet. Do not add or imply a license for the whole game without the owner's explicit decision. Third-party code and assets retain their separate licenses and required notices. Unreal Engine remains subject to Epic's Unreal Engine EULA.
