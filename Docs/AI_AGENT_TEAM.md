# Project IndiaOW — AI development team

## Purpose

This repository defines specialist AI agents for a human-owned Unreal Engine PC + Android project. Agents reduce repetitive coding and documentation work; they do not replace engine compilation, device testing, legal review or owner decisions.

## Agent roster and ownership

| Agent profile | Role | Typical owned scope |
|---|---|---|
| `indiaow-coordinator` | Plans work, delegates, integrates reports | Milestone/task docs and integration coordination |
| `indiaow-cpp-engineer` | Unreal C++ systems | `Source/**`, C++ module/build files and tests |
| `indiaow-world-builder` | City layout and environment pipeline | `Content/_Project/World/**`, region layout docs and approved world configs |
| `indiaow-traffic-npc` | Civilian traffic and pedestrians | `Source/**/Simulation/**`, traffic/NPC tests and design docs |
| `indiaow-missions-economy` | Nonviolent jobs, shops and progression | Missions/economy/save implementation and tests |
| `indiaow-ui-input` | UMG and PC/Android input | UI widgets, input mappings and UX docs |
| `indiaow-qa-build` | Independent QA/build checks | Test plans, validation scripts and defect reports; no silent production edits |
| `indiaow-performance` | Performance analysis | Profiling plans, device profiles and assigned optimization files |
| `indiaow-legal-assets` | License and asset provenance | `Docs/ASSET_REGISTER.csv`, research and notices |

The coordinator should assign explicit file/path boundaries on every task. Do not let multiple writers edit the same files concurrently.

## Autonomy model

### Allowed without per-edit approval
- Read repository files and documentation.
- Create/update files within the assigned task scope.
- Run non-destructive linting, source checks and tests in the isolated coding workspace.
- Create or update a feature branch and prepare a pull request.
- Ask other configured specialist agents to perform bounded tasks.
- Report test results, risks and blockers.

### Owner approval required
- Merge any pull request into `main`.
- Change repository or organization settings, branch protection, secrets, Actions permissions or billing.
- Add new external integrations, MCP servers, plugins, credentials or paid model providers.
- Upload, publish or distribute Windows/Android builds.
- Submit apps to stores or release a public version.
- Delete or rewrite large sets of existing files, force-push, or perform irreversible cleanup.
- Accept licenses/terms or make a material legal decision.
- Change the game's overall scope or approve major engine upgrades.

### Never allowed
- Read, print, transmit or commit secrets or private credentials.
- Push directly to protected/main branch.
- Disable security checks to force a pass.
- Claim a test passed when it was not run.
- Import unlicensed or unattributed assets.
- Create weapon/combat or graphic-violence gameplay. This project scope is exploration, city life, mobility, traffic, shops, nonviolent jobs and civic activities.

## Execution workflow

1. Owner or project coordinator assigns a milestone from Docs/ROADMAP.md.
2. Coordinator reviews current repository state and breaks the work into non-overlapping tasks.
3. Up to three implementation agents may work in parallel on independent paths.
4. Every agent returns a patch/report including changed files, assumptions, test commands, results and NOT RUN items.
5. Coordinator integrates the patches on a feature branch.
6. QA reviews the combined diff independently and runs available checks.
7. The coordinator prepares a draft PR; owner reviews and merges it.
8. Only after merge should the next dependent milestone begin.

## Tool and plan requirements

- GitHub Copilot custom agent profiles are stored in `.github/agents/*.agent.md`.
- GitHub documents custom agents for supported Copilot surfaces; the availability of cloud-agent sessions depends on the account's Copilot entitlement and repository settings.
- A Codespaces container must have the needed editor extension, network policy and model access for agents to execute.
- Agent profiles can restrict tools but cannot independently override repository permissions, organization policy or billing.
- A model/provider may require a paid plan or a secret. No API keys or provider secrets are stored in this repository.
- A standard Codespace does not contain a licensed Unreal Engine installation by default. UnrealBuildTool, editor automation and Android packaging remain NOT RUN until the matching engine/toolchain/device is available.

## Recommended first task

Run the coordinator against M0:
"Inspect the M0 pull request and current branch. Delegate independent reviews to the C++ engineer, world builder, and QA agent. Do not add new gameplay features yet. Identify compile risks and fix only verified issues on a feature branch. Return a draft PR with the exact tests run and NOT RUN."
