---
name: run-milestone
description: Coordinate a milestone using the IndiaOW specialist agents, bounded parallel work and independent QA.
agent: indiaow-coordinator
---

Read `AGENTS.md`, `.github/copilot-instructions.md`, `Docs/AI_AGENT_TEAM.md` and `Docs/ROADMAP.md`.

Milestone to execute: ${input:milestone:Enter the milestone ID and goal}

1. Inspect the current branch and working tree. Do not overwrite uncommitted work.
2. Break the milestone into small tasks with non-overlapping file ownership.
3. Delegate at most three independent implementation/research tasks to the appropriate specialist agents.
4. Keep tasks inside the project's approved nonviolent scope: exploration, mobility, city-life simulation, pedestrian/traffic behaviour, shops, nonviolent jobs, environment, UI, persistence and optimization.
5. Require tests and explicit acceptance criteria for each task.
6. Integrate specialist outputs, run available checks and ask the QA agent to review the complete diff.
7. Prepare a draft PR. Do not merge, publish, access secrets, change repository permissions or spend money.
8. Report implemented behaviour, changed files, tests run and NOT RUN, plus blockers.
