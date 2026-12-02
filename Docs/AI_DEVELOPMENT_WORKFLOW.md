# AI-assisted development workflow

## Recommended assistant: Aider
- Upstream: https://github.com/Aider-AI/aider
- License: Apache-2.0 (upstream LICENSE.txt).
- Role: codebase-aware editing with Git diffs/commits and C++ support.
- Not a runtime game dependency. Aider is not an AI model.

## Local model option
Aider documents connecting to local Ollama models. This can reduce sending source code to an external provider, but it requires local compute, disk space and a downloaded model. Quality and speed depend on hardware. Cloud models may need an account/key; do not commit any credentials.

## Safe loop
1. Read AGENTS.md and the relevant Docs.
2. Ask the assistant to inspect the files and propose one small feature patch.
3. Require a plan with affected files and tests.
4. Review the exact Git diff; reject unrelated rewrites.
5. Compile in Unreal and run Automation Tests where the toolchain exists.
6. Commit only reviewed changes and keep a rollback point.

## Feature prompt
"Read AGENTS.md, README.md and the relevant architecture docs. Inspect the current project before editing. Implement only [one feature]. Do not invent assets, fake UI or placeholder success. Keep authoritative rules in C++ and expose a clear Blueprint API. Preserve existing files. Add/update Unreal Automation tests. Build with the exact installed Unreal version if available. Report changed files, exact commands, exit codes and tests not run. Do not claim success for anything not verified."
