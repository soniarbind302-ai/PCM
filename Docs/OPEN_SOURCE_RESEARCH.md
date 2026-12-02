# Open-source research and reuse decisions

Research checked on 2026-12-02. Re-check exact commits, dependency licenses and current compatibility before importing any code.

## City Form — JonathanWMorris/city-form
- Source: https://github.com/JonathanWMorris/city-form
- Root license: MIT, copyright Jonathan Morris (2026).
- README describes Unreal city simulation with road graph/routing, zoning, parcels and placeholder buildings.
- README explicitly notes that traffic progression and city content do not yet exist in the currently completed stages.
- Useful for: simulation/presentation boundary, graph/route architecture, data ownership and deterministic simulation design.
- Decision: architecture reference only for M0. No files copied. If ported later, record commit and retain MIT notice.

## CiThruS2 — ultravideo/CiThruS2
- Source: https://github.com/ultravideo/CiThruS2
- Root license: MIT, copyright Ultra Video Group (2026).
- README describes Unreal Engine 5 simulation for vehicles, traffic, pedestrians, cyclists, weather, seasons and time-of-day.
- Its example environment is Hervanta, Tampere, Finland; it is a research/simulation framework rather than a production Indian open-world game.
- Useful for: traffic/pedestrian simulation concepts, scenario tests and research.
- Decision: reference only. Audit source tree, plugins, maps and third-party assets before future porting.

## City Generator — AlexKorotkin-creator/CityGenerator
- Source: https://github.com/AlexKorotkin-creator/CityGenerator
- Root license: MIT, copyright Alexander Korotkin (2026).
- README: UE 5.8, Epic City Sample, Houdini 22+, SideFX tools and downloaded geodata are needed.
- Its NOTICE states Epic City Sample assets, SideFX products, map tiles and downloaded map data are separate from the MIT generator source.
- Useful for: optional offline city-layout prototyping.
- Decision: optional tool only; not a required dependency. Houdini commercial terms and Epic City Sample terms need independent review. OpenStreetMap-derived published output must follow ODbL obligations and attribution.

## Aider — Aider-AI/aider
- Source: https://github.com/Aider-AI/aider
- License: Apache License 2.0 (LICENSE.txt).
- README/docs describe codebase mapping, Git-aware editing, support for C++ and many other languages, and local Ollama model connections.
- Useful for: assisted edits to code/config/docs with human review and Git diffs.
- Decision: recommended optional development tool. Not a game runtime dependency. Aider is not itself a language model. Local Ollama requires compute, storage and a downloaded model; cloud providers may require account credentials.

## OpenHands — OpenHands/OpenHands
- Source: https://github.com/OpenHands/OpenHands
- Root license: MIT.
- Current README describes an agent canvas/control center supporting local, remote and cloud coding-agent backends.
- Decision: optional future agent orchestration, not needed for M0.

## Reuse policy
- Public visibility is not a license.
- Keep upstream LICENSE/NOTICE whenever code is imported.
- Record exact commit and all transitive dependencies.
- Source license does not automatically cover assets.
- No third-party repository has been copied wholesale into Project IndiaOW in M0.
