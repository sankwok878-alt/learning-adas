# Autonomous Driving Learning (`learning-adas`)

> **Current Checkpoint**: **Week 08 (`2026-12-21 ~ 2026-12-25`) | C++ Week 2**
> **Timeline**: **52 Weeks (`W01 -> W52`: `2026-11` -> `2027-11`)**, 45 weeks remaining (`W08–W52`, with optional November buffer)
> **Target Tracks**: **AD Simulation & Test Engineering** and **Planning & Control (PnC) Engineering** (with lightweight E2E / data closed-loop portfolio coverage)
> **Schedule Budget**: **Monday–Friday, 6 hours/day (`30 h/week`)** | Weekends reserved for rest/recovery (emergency buffer only)

---

## Dashboard (Update Every Friday)

- **Current Week**: `W08` (`2026-12-21 ~ 2026-12-25`)
- **Current Monthly Target (Dec 2026 -> W09)**: Ubuntu 22.04 ready; complete **C++ classes + standalone CMake project**
- **Completed History**: `W01–W05` (pushed) | `W06` (Linux environment setup) | `W07` (local, ready to commit)
- **Progress**: `7 / 52` (`W08 -> W52` active) | Logged Study Hours (from W08): `0 h`
- **Portfolio Projects**:
  - `Project 1: carla-mpc-frenet-pnc` (`W27–W29`): Not started (`W23–W26` ROS 2 + CARLA closed loop `< 0.3 m`)
  - `Project 2: ad-sim-test-framework` (`W32–W36`): Not started
  - `Project 3: bc-planner` (`W37–W40`): Not started (`W37–W39` data collection & training, `W40` closed-loop evaluation)
- **LeetCode (C++)**: `0 / 180` (`W13 >= 25` | `W22 >= 65` | `W31 >= 100` | `W43 >= 150` | `W52 >= 180`)
- **Application Window**: `W44–W47` (Sep 2027) simulation/test roles & backups | `W48–W50` (Oct 2027) control/PnC roles

---

## 12-Month Milestone Overview (`W01–W52`)

| Month | End Week | Acceptance Milestone | Status |
| :--- | :---: | :--- | :---: |
| Nov 2026 | W05 | Python fundamentals + `pytest`, NumPy/pandas, daily Git workflow | Done |
| Dec 2026 | W09 | Ubuntu 22.04 ready; C++ classes and standalone CMake project | In Progress (W08) |
| Jan 2027 | W13 | Modern C++, Eigen, linear algebra & probability review, QP solving with OSQP | Planned |
| Feb 2027 | W17 | Vehicle models + PID / Pure Pursuit / Stanley / LQR simulation (includes holiday light week) | Planned |
| Mar 2027 | W22 | MPC, EKF, A*, Frenet planning, and speed planning | Planned |
| Apr 2027 | W26 | ROS 2 + CARLA closed-loop driving, lateral error `< 0.3 m` | Planned |
| May 2027 | W31 | **Project 1 (C++ MPC + Frenet) complete**, Apollo PnC code walkthrough | Planned |
| Jun 2027 | W36 | Simulation test framework (scenarios, auto regression, KPI, CAN/`rosbag`), **Project 2 complete** | Planned |
| Jul 2027 | W39 | PyTorch basics, BC data collection, **Project 3 started** | Planned |
| Aug 2027 | W43 | **Project 3 evaluation complete**, resumes and interview question bank ready | Planned |
| Sep 2027 | W47 | Referrals + applications for AD simulation/test roles and backup companies | Planned |
| Oct 2027 | W50 | Interview iterations; push for control / PnC algorithm roles | Planned |
| Nov 2027 | W52 | Secure offer / onboarding, or activate backup plan (optional buffer `W53–W55`) | Planned |

---

## Portfolio Projects

| Project | Weeks | Tech Stack | Core Scope | Acceptance Criteria |
| :--- | :---: | :--- | :--- | :--- |
| **1. MPC + Frenet PnC in CARLA** | W27–W29 | C++, Eigen, OSQP, ROS 2, CARLA | Frenet trajectory planning + constrained MPC tracking, compared with LQR/Stanley; includes delay compensation | Lateral error `< 0.2 m` at 30–80 km/h, solve time `< 10 ms`, comparison plots and demo video |
| **2. AD Simulation Test Framework** | W32–W36 | Python, `pytest`, CARLA ScenarioRunner, OpenSCENARIO, `rosbag`, `python-can`/`cantools` | 20+ scenario library (car-following, cut-in, pedestrian crossing, etc.), one-command regression, automated KPI reports testing Project 1 | Automated regression per commit, report covers collision rate, TTC, lateral error, comfort; identifies and verifies 1 real bug |
| **3. Behavior Cloning Planner** | W37–W40 | PyTorch, CARLA, Project 2 framework | Collect data from rule-based planner, train a compact BC planner, closed-loop evaluation vs. rule-based baseline | Same scenario suite comparison on success rate and comfort; failure case analysis and 1 data closed-loop iteration |

---

## Repository Guide

| File | Purpose | Update Cadence |
| :--- | :--- | :--- |
| [ROADMAP.md](./ROADMAP.md) | 52-week strategy, risk guardrails, project architecture notes, curated resources | Monthly review |
| [SCHEDULE_52W.md](./SCHEDULE_52W.md) | Weekly tasks (`W08–W52`), LeetCode quotas, Definition of Done (DoD), checklists | Daily / Weekly |
| [SKILL_MATRIX.md](./SKILL_MATRIX.md) | L0–L4 self-assessment matrix anchored to `W01–W07` baseline | Monthly |
| [WEEKLY_LOG.md](./WEEKLY_LOG.md) | Weekly retrospective log (`W01–W07` summary + `W08` template) | Every Friday |
| [exercises/README.md](./exercises/README.md) | Exercise directory layout and C++17 compile/debug commands | As needed |
| [exercises/leetcode/README.md](./exercises/leetcode/README.md) | Curated weekly LeetCode C++ checklist (`W08–W52`, 180 problems) | Weekly |
| [projects/README.md](./projects/README.md) | Portfolio project directories, criteria, and `v1.0` release checklist | Per project |

---

## Development Environment Requirements

| Tool | Version / Requirement | Notes |
| :--- | :--- | :--- |
| OS | Ubuntu 22.04 LTS | Native match for ROS 2 Humble |
| Toolchain | `git`, `g++` (C++17+), `cmake`, `gdb`, `python3` | Always use `g++` (not `gcc`) for `.cpp` files |
| Compute | Multi-core CPU, sufficient RAM/storage, CUDA-capable GPU | Required for CARLA + ScenarioRunner + PyTorch BC |

Install on demand: `libgtest-dev` (W09), `libeigen3-dev` (W11), `osqp`/`osqp-eigen` (W13), `ROS 2 Humble` & `CARLA` (W23), `CARLA ScenarioRunner` & `python-can`/`cantools` (W31), `PyTorch (CUDA)` (W37).

---

## Standard 30 h/week Schedule (Mon–Fri x 6 h | Weekends Off)

### Daily 6-Hour Structure
| Block | Duration | Focus |
| :--- | :---: | :--- |
| Block 1 (Theory & Math) | `1.5 h` | Docs, papers, derivations; write minimal verification snippets |
| Block 2 (Core Coding) | `2.5 h` | Weekly module, project feature, simulation tuning, or unit tests |
| Block 3 (Algorithms) | `1.0 h` | 1–2 LeetCode problems (C++) or engineering whiteboard drills |
| Block 4 (Wrap-Up) | `1.0 h` | Debug, visualize, short technical notes, `git commit` |

### Monday–Friday Cadence
- **Mon**: Kick off weekly topic + minimal skeleton/interfaces (`6 h`)
- **Tue**: Core implementation part 1 (`6 h`)
- **Wed**: Core implementation part 2 + mid-week debugging (`6 h`)
- **Thu**: Integration, plots/metrics, boundary unit tests (`6 h`)
- **Fri**: DoD verification + docs/commits + **30 min weekly retrospective** (`6 h`)
- **Sat–Sun**: Rest and recovery (emergency catch-up only; no planned tasks)

### Three Guardrails
1. **Code over passive watching**: Never watch/read for >45 min without writing and compiling a small test snippet.
2. **No infinite slip**: After 2 consecutive yellow/red weeks, cut optional extras and protect the minimum DoD.
3. **Commit-driven progress**: Aim for **4–5 meaningful Git commits per week** and measure progress with tests and KPIs.
