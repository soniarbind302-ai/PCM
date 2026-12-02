# Project IndiaOW — Architecture

## Runtime layers
```text
Presentation (Actors, Components, UMG, animation, audio)
                 |
Gameplay (player, interaction, missions, economy, save)
                 |
Region orchestration (catalog, travel, streaming lifecycle)
                 |
Simulation (road graph, traffic state, pedestrian schedules)
                 |
Core data (IDs, validated definitions, deterministic time)
```

Dependencies point downward. The simulation layer must not depend on loaded levels, render state, camera position or UMG.

## Initial runtime module
One Unreal runtime module: `Project_IndiaOW`. Split modules only after a real compile-time or ownership boundary is demonstrated.

## Core classes
| Class | Responsibility | Status |
|---|---|---|
| AOWGameMode | Default game rules/pawn | M0 scaffold |
| AOWPlayerCharacter | Third-person movement/camera/input | M0 scaffold |
| UOWInteractionComponent | Forward trace/interface dispatch | M0 scaffold |
| IOWInteractableInterface | Blueprint/C++ interaction contract | M0 scaffold |
| UOWGameInstance | Cross-map region identity | M0 scaffold |
| UOWRegionDefinition | Region metadata/soft map reference | M0 scaffold |
| UOWRegionTravelSubsystem | Validated map transition entry point | M0 scaffold |
| UOWSaveGame | Versioned save data container | Schema only |
| FOWRoadGraph | Deterministic local road topology | M0 scaffold + test |
| UOWMissionSubsystem | Mission lifecycle | Planned |
| UOWEconomySubsystem | Validated transactions | Planned |
| UOWTrafficDirector | Visual traffic population/pooling | Planned |
| UOWPedestrianDirector | Population and schedules | Planned |

## Multi-city world model
Each major city is a separate World Partition map. A regional corridor can connect cities as a playable travel map. A region catalog supplies RegionId, display name, soft map reference, entry PlayerStart tag and travel connections.

Do not keep every city resident simultaneously. Save region state, load the destination map, then restore the player at a tagged entry point. Do not describe this as seamless until profiling proves it.

## Data ownership
- Simulation owns road topology, traffic state, time and deterministic IDs.
- Gameplay owns player progression, missions, economy and inventory.
- Unreal Actors represent only the visible/interactive subset of simulation entities.
- Rendering visibility never determines whether simulation entities advance.

## Units
- Simulation planar coordinates: double precision metres.
- Vehicle speed: metres/second.
- Time: signed 64-bit milliseconds.
- Unreal world coordinates: centimetres, converted at the presentation boundary.
- Validate finite numeric input.

## Save schema
UOWSaveGame currently carries SaveSchemaVersion, CurrentRegionId, PlayerTransform and Credits. Add explicit migrations before changing persisted schemas.

## Input
PC baseline: WASD, mouse look, Space jump, E interact. Android touch UI and Enhanced Input contexts are M1 work; they are not implemented in M0.

## Performance
- World Partition/HLOD: environment streaming and distant representation.
- Population managers: spawn budgets and Actor pooling.
- Simulation: fixed/scheduled cadence, not Tick per resident.
- Select quality settings through device profiling.
