# Project IndiaOW — M1 specialist agent work orders

**Milestone:** M1 — First playable city-life vertical slice  
**Branch:** `dev/m0-foundation` for this work-order document; implementation agents must use separate feature branches from the current reviewed base.  
**Target:** Unreal Engine 5.8, Windows PC + Android  
**Architecture:** C++ owns game rules and validation; Blueprints configure content, animation and presentation.  
**Scope:** Single-player exploration, civilian mobility, a small Indian city district, everyday jobs, shops and pedestrian/civilian traffic.

This document assigns concrete implementation work to every configured specialist. It is a work plan, not evidence that an agent has started or completed work.

## Rules for every agent

1. Read `AGENTS.md`, `README.md`, `Docs/ARCHITECTURE.md`, this document and the current code in your owned paths before editing.
2. Create real source files and complete implementations. Do not submit pseudocode, TODO-only files, empty classes, fake controls, mock transactions or hardcoded "success" responses.
3. Implement one coherent vertical slice, not a collection of disconnected systems. Every player-facing action must call real game logic and have a clear failure state.
4. Keep file ownership isolated as defined below. Do not modify another agent's paths; report an interface request to the coordinator instead.
5. Use Unreal Engine 5.8 APIs and existing project conventions. Do not add a plugin or third-party dependency without coordinator and license review.
6. Add deterministic Unreal Automation tests for game rules. Run available source checks. Record Unreal builds, editor tests and device tests as PASS, FAIL or NOT RUN with command, engine version and evidence.
7. Do not claim that a map, UI, city, traffic system or Android build is complete unless the actual feature is implemented and tested.
8. Work on feature branches. Never push to `main`, merge a PR, modify repository security settings, access/print secrets, spend money or publish a build.
9. Use only original or clearly licensed assets. Keep the project focused on nonviolent city life; do not add weapon, combat, attack or graphic-violence systems.

## Work allocation and file ownership

| Agent | Exclusive implementation ownership | Required result |
|---|---|---|
| `indiaow-cpp-engineer` | `Source/Project_IndiaOW/Public/Core/**`, `Private/Core/**`, `Public/Interaction/**`, `Private/Interaction/**`, `Public/Player/**`, `Private/Player/**`, `Public/Save/**`, `Private/Save/**`, `Public/RegionTravel/**`, `Private/RegionTravel/**` | Stabilize the M0 runtime, implement robust local save/load and validated interaction/player contracts, and add tests for owned rules. |
| `indiaow-world-builder` | `Source/Project_IndiaOW/Public/World/**`, `Private/World/**`, `Content/_Project/World/**`, `Content/_Project/Maps/**`, `Docs/WORLD_M1.md` | Build an original, clearly labelled Indian-city greybox district with modular data-driven layout and a tested playable entry area. |
| `indiaow-traffic-npc` | `Source/Project_IndiaOW/Public/Simulation/**`, `Private/Simulation/**`, `Docs/TRAFFIC_M1.md` | Turn the road graph into deterministic route and civilian-traffic simulation logic with automated tests. |
| `indiaow-missions-economy` | `Source/Project_IndiaOW/Public/Missions/**`, `Private/Missions/**`, `Public/Economy/**`, `Private/Economy/**`, `Docs/JOBS_ECONOMY_M1.md` | Implement one complete nonviolent delivery job loop and a validated wallet/reward transaction system, independent from UI. |
| `indiaow-ui-input` | `Source/Project_IndiaOW/Public/UI/**`, `Private/UI/**`, `Content/_Project/UI/**`, `Config/DefaultInput.ini`, `Docs/UI_INPUT_M1.md` | Implement functional PC input and an actual touch-friendly Android input/UI path using shared gameplay interfaces; no decorative/inert buttons. |
| `indiaow-qa-build` | `Tools/QA/**`, `Docs/TEST_MATRIX.md`, `Docs/QA_M1_REPORT.md` | Independently inspect the combined change, add repeatable repository QA checks and produce a PASS/FAIL/NOT RUN report. Do not edit production source. |
| `indiaow-performance` | `Config/DeviceProfiles.ini`, `Docs/PERFORMANCE_M1.md` | Add conservative, documented PC/Android device profiles and a reproducible profiling plan. Do not invent benchmark figures or make unmeasured performance claims. |
| `indiaow-legal-assets` | `Docs/ASSET_REGISTER.csv`, `Docs/OPEN_SOURCE_RESEARCH.md`, `Docs/ASSET_AUDIT_M1.md` | Audit every dependency/asset proposed by M1; document source, creator, version, license, attribution, redistribution limits and BLOCKED items. Do not import unclear assets. |
| `indiaow-coordinator` | `Docs/M1_INTEGRATION_REPORT.md` and integration coordination only | Delegate the eight tasks, keep file scopes separate, integrate reviewed branches, resolve interface mismatches, obtain QA review and prepare one draft integration PR. |

## Detailed acceptance criteria by agent

### 1. C++ engine engineer — runtime, interaction and saves

- Review all existing M0 core/player/interaction/save/region-travel source for compile and lifecycle issues.
- Replace fragile or unsafe behaviour only when a concrete issue is identified; preserve existing working interfaces where possible.
- Implement a versioned local SaveGame flow with explicit save/load results, null/error handling, schema versioning and a migration path from the current schema. Do not save credentials or personal data.
- Ensure interaction range and trace settings reject non-finite or invalid values and return clear success/failure results.
- Ensure region travel validates its destination and fails safely when a region map is unavailable or not configured.
- Add automation coverage for save schema/version, invalid input and interaction contract where the engine permits.
- Document the public interfaces that the mission, UI and world agents should call. If a shared interface must change, send the coordinator the proposed signature before changing another agent's owned path.

### 2. World builder — original district vertical slice

- Create an original small Indian-city district layout with distinct street blocks, a market/frontage area, public space, pedestrian sidewalks and clearly navigable landmarks.
- Keep coordinates/data separate from rendering where practical. Use original greybox geometry if no licensed environment assets have been approved.
- Make the district reproducible from project-owned source/data; do not rely on files outside the repository or untracked local files.
- Provide a documented path from the current prototype city to a future World Partition city map. Do not pretend a runtime greybox is a finished streamed multi-city world.
- Ensure the player has a valid spawn, ground collision, navigable routes and no obvious spawn/building overlap.
- If a binary `.umap` cannot be authored in the available environment, report it as NOT CREATED and deliver the source-driven greybox plus exact Unreal Editor steps instead.

### 3. Traffic/NPC engineer — deterministic civilian simulation

- Extend the road graph with validated directed/bidirectional connections and deterministic path selection.
- Implement a small simulation state for civilian vehicle movement on a route using bounded time steps and validated speed/distance values.
- Provide pedestrian/crossing state or a clearly separated interface for the next iteration; do not fake pedestrians by adding decorative static meshes.
- Add tests for invalid IDs, missing connections, unreachable destinations, deterministic route results, time-step boundaries and reset behaviour.
- Keep the simulation independent of Actor rendering and visible NPC count. Do not create collision or dangerous-driving gameplay objectives.

### 4. Missions/economy engineer — real job loop

- Implement one complete nonviolent parcel-delivery job: available → accepted → in progress → completed, with explicit invalid transitions and cancellation/failure handling.
- Implement wallet balance changes as atomic, validated transactions. Reject negative values, overflow, duplicate rewards and repeated completion claims.
- Keep job definitions/configuration separate from runtime state.
- Expose typed C++/Blueprint-callable interfaces for UI; do not add widgets or edit UI-owned files.
- Add automation tests for every state transition, duplicate claim, invalid amount, overflow boundary and save/load interaction contract. Coordinate any save API dependency with the C++ engineer first.
- No gambling, loot boxes or real-money purchase functionality.

### 5. UI/input engineer — real PC and Android controls

- Add a readable minimal HUD/status surface and an interaction prompt only when a real target is in range.
- Wire every control to a real typed gameplay method. Provide disabled/error states when an action is unavailable.
- Keep PC keyboard/mouse support and a mobile touch layout behind shared gameplay intent functions.
- Use safe areas, scalable text, large touch targets and responsive layout. Do not claim Android input is tested without a physical device.
- If UMG binary assets cannot be authored in the environment, implement the widget class/source and clearly document the Editor asset setup still required. Do not present the class as a finished screen until it runs.
- Do not edit mission/economy business rules; call the mission agent's agreed interface.

### 6. QA/build engineer — independent verification

- Review all implementation diffs after agents complete their work; check ownership boundaries, missing includes/references, null handling, invalid numeric input and unimplemented advertised controls.
- Add repository-level tests under `Tools/QA/**` that run in a standard Python 3.12 environment and validate project layout/config consistency.
- Run `python Tools/validate_project.py` and the new QA tests.
- Run UnrealBuildTool and Unreal Automation only if the exact UE 5.8 installation is actually available. Otherwise mark NOT RUN with reason.
- Produce `Docs/QA_M1_REPORT.md` with exact commands, outputs/exit codes, engine/toolchain and unresolved defects.
- Do not modify production C++ to hide a defect or downgrade a failing check.

### 7. Performance engineer — target profiles and measurement plan

- Add PC and Android device profiles only where values are supported by Unreal 5.8 configuration conventions.
- Do not lower visual quality arbitrarily or claim a frame rate without measured data.
- Provide repeatable tests for streaming, actor counts, draw calls, memory, CPU/GPU frame time, temperature and long-session stability.
- Separate target budgets from measured values; mark all hardware measurements NOT RUN if no test device/build exists.
- Do not download/install engine SDKs or alter machine configuration.

### 8. Legal/assets engineer — provenance gate

- Audit every newly proposed code dependency, plugin, model, texture, font, sound, map dataset and reference.
- Record exact source URL, creator/publisher, version/commit, license/terms, attribution, modification and redistribution conditions.
- Keep separate legal terms for Unreal/Epic/Fab, third-party plugins, Houdini/SideFX, OSM/GIS/map tiles and upstream sample assets.
- Do not assume a public GitHub repository or publicly viewable asset is reusable.
- Flag any unclear, missing or incompatible license as BLOCKED and keep it out of the build.
- Do not provide a legal guarantee; escalate material distribution questions for qualified legal review.

## Coordinator execution sequence

1. Start by auditing the current PR and branch; do not rewrite history or merge PR #1.
2. Delegate Phase A concurrently to C++ engineer, world builder and legal/assets auditor.
3. Once their interface decisions are reported, delegate Phase B concurrently to traffic/NPC, missions/economy and UI/input. Ask each to use documented interfaces and not edit another agent's paths.
4. After Phase B reports are complete, ask the performance agent to prepare profiles and a measurement plan in its exclusive paths.
5. After implementation branches are ready, integrate them on a new M1 feature branch. Do not copy unreviewed files blindly.
6. Give the integrated diff to QA/build agent for independent review and required tests.
7. Fix all critical/high issues, record medium/low issues, and prepare a draft PR with accurate evidence.
8. Keep the PR draft and do not merge until the owner has an Unreal 5.8 build and Automation-test result. Android packaging is a separate later gate.

## Definition of M1 done

- All eight specialist reports exist with changed-file lists and exact test results.
- The player can enter a reproducible district and use the implemented interaction system.
- The job loop and wallet transactions have real state and automated tests.
- Civilian traffic/path simulation is deterministic and tested; visual NPC integration is clearly labelled if not yet complete.
- UI controls are functional for their claimed platform; untested mobile paths are marked NOT RUN.
- Source checks pass; Unreal build and Automation tests have actual evidence or are explicitly NOT RUN.
- Asset audit has no unresolved unlicensed dependency included in the project.
- QA report lists all remaining risks; no mock feature is described as complete.

**Important status note:** Adding this work order does not launch Copilot sessions. The coordinator must be started in a supported Copilot Agent environment using the companion prompt `.github/prompts/start-m1-agents.prompt.md`. If agent delegation or an Unreal toolchain is unavailable, report that blocker instead of claiming work has started.
