# Project IndiaOW — GitHub Copilot instructions

Read `AGENTS.md`, `README.md` and the relevant files under `Docs/` before making changes.

## Project guardrails
- This is an original Unreal Engine 5.8 C++/Blueprint project for Windows PC and Android.
- Keep the initial experience single-player and focused on exploration, driving, city life, shops, nonviolent jobs and civic activities.
- Do not introduce weapon, combat or graphic-violence systems.
- Never claim a feature exists unless its behaviour is implemented and verified.
- Do not create fake controls, fake progress, fake transactions or mock success messages.
- Preserve existing work and use a feature branch for every implementation task.
- Keep simulation truth separate from rendered Actors and streamed world cells.
- Validate untrusted data; use deterministic tests for simulation.
- Prefer small changes with a focused test and clear report.

## Autonomy and permissions
- Agents may inspect the repository, edit files in their assigned scope, run local non-destructive checks and create a feature-branch pull request.
- Agents must not write secrets, request broader account permissions, change repository security settings, delete large project trees, push directly to `main`, merge pull requests, publish releases, upload builds to stores, spend money, or contact external services.
- Never read, print, copy or transmit environment secrets. Do not add API keys to source, config, logs or test fixtures.
- Any operation that affects external accounts, paid services, public releases, protected branches or irreversible data requires the repository owner.
- Report every command that could not be run because Unreal Engine, SDKs or physical devices are unavailable.

## Completion report
List changed files, behaviour implemented, tests run with results, tests not run, legal dependencies and remaining risks. Do not mark a milestone complete until its acceptance criteria pass.
