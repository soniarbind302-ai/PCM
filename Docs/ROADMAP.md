# Development roadmap

Only M0 starter source/config/documentation has been added so far. Later milestones are plans, not implemented features.

## M0 — Source foundation
- Unreal project descriptor and build targets.
- Default game mode, third-person placeholder player.
- Keyboard controls and interface-driven interaction.
- Region data asset and map-transition entry point.
- Save schema.
- Plain C++ road topology and automation test.
- Repository hygiene, licensing records and roadmap.
**Gate:** compile in pinned Unreal installation; run road graph automation test.

## M1 — First playable district
- Build original greybox district in Unreal Editor.
- Roads, intersections and interactable locations.
- Android touch UI and responsive HUD.
- Licensed character mesh and animation Blueprint.
- Actual save/load and save-schema migration tests.
**Gate:** movement, camera, jump, interaction and save/restore work on PC and a physical Android device.

## M2 — City simulation
- Road authoring and graph editing.
- Route queries and tests.
- Traffic demand, vehicle state and deterministic simulation clock.
- Pedestrian schedules and basic sidewalk/crossing behaviour.
- Keep authoritative simulation separate from visual Actors.
**Gate:** repeatable traffic/pedestrian scenario test and performance budget.

## M3 — First full city activity loop
- Residential, market and commercial zones.
- Shops and validated transactions.
- Everyday jobs, objectives, rewards and progression.
- Selected interiors, points of interest and public services.
- Day/night and weather.
**Gate:** one complete activity loop without fake controls or rewards.

## M4 — Regional travel and second city
- Region catalog populated with city maps.
- Playable connecting road corridor.
- Save/restore region state and destination spawn.
- Reuse systems without city-specific gameplay branches.
**Gate:** cross-region travel and persistence tests pass.

## M5 — Multi-city expansion
- Add Delhi, Mumbai, Pune, Nagpur or other chosen regions.
- Distinct architecture and neighbourhood identity.
- More interiors, jobs, schedules and public spaces.
**Gate:** every city passes shared functional/performance checks.

## M6 — Polish and optimization
- World Partition/HLOD tuning and asset streaming.
- PC graphics tiers and Android scalability profiles.
- CPU/GPU/memory/loading/thermal profiling.
- Audio, accessibility, language and UX polish.
**Gate:** agreed hardware targets meet measured budgets.

## M7 — Release candidate
- Windows package and Android App Bundle.
- Reproducible build instructions and release notes.
- Regression suite, crash checks and save migration tests.
- License/attribution audit and store-policy review.
**Gate:** no release-blocking bugs; current Android target API and engine/toolchain compatibility verified.
