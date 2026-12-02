---
name: review-agent-work
description: Independently inspect AI-agent changes for correctness, scope, licensing, tests and platform risks.
agent: indiaow-qa-build
---

Review the selected branch or pull request: ${input:target:Enter branch or PR number}

Read `AGENTS.md`, `Docs/ARCHITECTURE.md`, `Docs/TEST_MATRIX.md` and relevant feature docs.

Review the full diff. Do not assume the implementation is correct because another agent wrote it. Check:
- Compile/API plausibility for the pinned Unreal Engine version.
- Missing includes, module dependencies, reflected type declarations and asset references.
- Runtime state ownership, null handling and invalid numeric data.
- No inert UI, mock success or fake gameplay.
- PC and Android input requirements.
- Asset license/provenance and secrets exposure.
- Automated tests and whether they were actually executed.

Do not silently rewrite production code. Return PASS/FAIL/NOT RUN by check, defect severity, exact file/line, reproduction steps and next action. Do not merge or publish.
