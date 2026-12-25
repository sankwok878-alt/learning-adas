# 52-Week Schedule & Progress Tracker (`W01–W07` Archive + `W08–W52` Plan)

> **Alignment**: Matches the 12-month milestone cadence (`W05 -> W09 -> W13 -> W17 -> W22 -> W26 -> W31 -> W36 -> W39 -> W43 -> W47 -> W50 -> W52`).
> **Usage**: Check off `[x]`, record actual hours, and write a brief Friday entry in [WEEKLY_LOG.md](./WEEKLY_LOG.md).
> **Time Budget**: Standard week **`30 h` (Mon–Fri, `6 h/day`; weekends off / emergency buffer)**: `1.5 h` theory + `2.5 h` core coding/tests + `1.0 h` LeetCode/drills + `1.0 h` debug/notes/commits; `30 min` retrospective on Friday. Holiday light week `W15`: `18 h`; flexible week `W48`: `18–24 h`.

---

## Nov 2026 | `W01–W05` (W05 Completed)
- [x] Python basics + `pytest`, NumPy/pandas/Matplotlib, regex, OOP (`Vehicle`/`Jar`), daily Git & branching

---

## Dec 2026 | `W06–W09` (Target W09: Ubuntu 22.04 ready; C++ classes & standalone CMake project)

- [x] **`W06` (2026-12-05 ~ 12-14, transition)**: Switched dev environment to Ubuntu 22.04
- [ ] **`W07` (2026-12-15 ~ 12-18, ready to commit)**: C++ Week 1 (`hello.cpp`, `variables.cpp`, `arithmetic.cpp`, `input_number.cpp`, `calculator.cpp`)

### W08 | 2026-12-21 ~ 2026-12-25 | [Current] Wrap Up W07 + Functions/`vector` + C++ Classes (30h)
- [ ] **W07 Wrap-Up**: Commit `week07/` source files (clean `-std=c++17 -Wall -Wextra -Wpedantic` build, zero warnings)
- [ ] **Core C++**: Create `week08/`, build a 2D point-set stats tool (`std::vector` + `const&`, centroid/AABB/CSV I/O); implement `Point2D`, `Pose2D`, and `VehicleState` classes with `.hpp/.cpp` split, initializer lists, and `const` methods
- [ ] **Debug & Git**: Practice `gdb` breakpoint stepping on 1 sample program; aim for `>= 4` meaningful Git commits
- [ ] **Mon–Fri (6h/day) Split**: Mon (`week07` wrap-up + `week08/` skeleton) | Tue (`std::vector` stats + CSV I/O) | Wed (`Point2D`/`Pose2D`/`VehicleState` classes) | Thu (`gdb` + edge-case tests) | Fri (refactor, DoD check, Friday retro)
- [ ] **LeetCode**: `0 -> 3` (array/simulation Easy)
- [ ] **DoD**: `week07/` committed; `week08/` builds with zero warnings and runs cleanly; Actual hours: `___ h`

### W09 | 2026-12-28 ~ 2027-01-01 | [W09 Gate] Polymorphism/RAII + Standalone CMake + GoogleTest (30h)
- [ ] **Task**: Install `libgtest-dev`; implement pure virtual `PlannerBase` + straight/arc subclasses (`override`, virtual destructor, basic RAII) inside a **target-based CMake** project with `>= 6` GoogleTest cases
- [ ] **Month-End Gate (Dec)**: Build and run a multi-file C++ class + CMake + `ctest` project independently
- [ ] **LeetCode**: `3 -> 7` (two pointers / hash maps)
- [ ] **DoD**: `cmake -B build && cmake --build build && ctest --test-dir build` passes + ASan clean; Actual hours: `___ h`

---

## Jan 2027 | `W10–W13` (Target W13: Modern C++, Eigen, linear algebra & probability, OSQP QP)

### W10 | 2027-01-04 ~ 2027-01-08 | Modern C++: Smart Pointers, Move Semantics & STL (30h)
- [ ] **Task**: Refactor W09 with `std::unique_ptr`/`shared_ptr` and lambdas; drill `vector`, `unordered_map`, `priority_queue`, `reserve()`, and `std::optional`
- [ ] **LeetCode**: `7 -> 12` (strings / linked lists / stacks & queues)
- [ ] **DoD**: Clearly explain `unique_ptr` vs. `shared_ptr`, vtable dispatch, and move semantics; Actual hours: `___ h`

### W11 | 2027-01-11 ~ 2027-01-15 | Templates, Concurrency Basics & Eigen (30h)
- [ ] **Task**: Install `libeigen3-dev`; write template math helpers (`clamp`/`lerp`/`wrapAngle`); implement 2D/SE2 transforms in Eigen; build a minimal producer-consumer queue using `std::thread`/`mutex`/`condition_variable`
- [ ] **LeetCode**: `12 -> 16` (binary search)
- [ ] **DoD**: CMake links `Eigen3` cleanly; TSan reports zero data races; Actual hours: `___ h`

### W12 | 2027-01-18 ~ 2027-01-22 | Linear Algebra & Probability Review (Control & EKF Focus) (30h)
- [ ] **Task**: Review matrix multiplication/inverse/SVD/eigenvalues/positive-definite quadratics (LQR/MPC), plus Gaussian distributions, covariance, Bayes update, and linear uncertainty propagation (EKF); verify 2D covariance ellipses with Eigen + Matplotlib
- [ ] **LeetCode**: `16 -> 21` (binary tree traversals)
- [ ] **DoD**: Concise cheat sheet + passing 2D transform/covariance verification script; Actual hours: `___ h`

### W13 | 2027-01-25 ~ 2027-01-29 | [W13 Gate] OSQP Setup & Constrained QP in C++ (30h)
- [ ] **Task**: Install `osqp` (and `osqp-eigen`); formulate a standard QP `min 0.5 x^T P x + q^T x s.t. l <= A x <= u`, solve in Python and C++, verify active constraints, and build a 1D trajectory smoothing QP demo
- [ ] **Month-End Gate (Jan)**: Modern C++, Eigen, linear algebra/probability, and **OSQP QP solving** verified
- [ ] **LeetCode**: `21 -> 25` (DFS / BFS basics)
- [ ] **DoD**: 1D smoothing QP satisfies bounds and logs solve time; Actual hours: `___ h`

---

## Feb 2027 | `W14–W17` (Target W17: Vehicle models + PID/Pure Pursuit/Stanley/LQR, holiday week)

### W14 | 2027-02-01 ~ 2027-02-05 | Vehicle Kinematics/Dynamics & RK4 Integration (30h)
- [ ] **Task**: Implement kinematic bicycle model and linear 2-DOF dynamic model in C++ (RK4 integration, steering/accel limits); verify circle & step-steer response plots in Python
- [ ] **LeetCode**: `25 -> 29` (grid BFS / priority queue)
- [ ] **DoD**: Physically consistent responses with verification plots; Actual hours: `___ h`

### W15 | 2027-02-08 ~ 2027-02-12 | [Holiday Light Week] Review & Backlog Cleanup (18h)
- [ ] **Task**: Review `W08–W14` code and C++ notes, clear open TODOs, light coding drills
- [ ] **LeetCode**: `29 -> 31`
- [ ] **DoD**: Update `SKILL_MATRIX.md`; maintain sustainable pace; Actual hours: `___ h`

### W16 | 2027-02-15 ~ 2027-02-19 | Longitudinal PID + Pure Pursuit / Stanley (30h)
- [ ] **Task**: Implement cascaded longitudinal PID (anti-windup + feedforward) + lateral Pure Pursuit and Stanley; test straight/arc/S-curve tracks and sweep lookahead `ld` / gain `k`
- [ ] **LeetCode**: `31 -> 35` (graphs / shortest paths)
- [ ] **DoD**: Comparison plots of lateral error, heading error, and steering angle; Actual hours: `___ h`

### W17 | 2027-02-22 ~ 2027-02-26 | [W17 Gate] LQR Lateral Controller (Derivation + C++) (30h)
- [ ] **Task**: Derive & discretize lateral error dynamics `(e_d, e_d_dot, e_phi, e_phi_dot)`, implement DARE Riccati iteration + curvature feedforward in Eigen, benchmark `Q/R` tuning at 30–80 km/h
- [ ] **Month-End Gate (Feb)**: Vehicle models + **PID / Pure Pursuit / Stanley / LQR** benchmark table complete
- [ ] **LeetCode**: `35 -> 40` (sliding window / prefix sums)
- [ ] **DoD**: LQR outperforms PP/Stanley on high-speed curves; derivation notes archived; Actual hours: `___ h`

---

## Mar 2027 | `W18–W22` (Target W22: MPC, EKF, A*, Frenet, and speed planning)

> **Scope Priority**: Build **MPC, Frenet, and speed planning** thoroughly for Project 1; keep **EKF and A\*** as minimal working prototypes with solid conceptual notes.

### W18 | 2027-03-01 ~ 2027-03-05 | Constrained MPC + Delay Compensation Prototype (30h)
- [ ] **Task**: Build linear time-varying constrained MPC (steering & steering-rate bounds) using OSQP, add 100 ms forward-prediction delay compensation, compare against LQR
- [ ] **LeetCode**: `40 -> 45` (1D DP)
- [ ] **DoD**: 2D closed-loop solve time `< 10 ms` at 30–80 km/h with clear with/without delay-comp plots; Actual hours: `___ h`

### W19 | 2027-03-08 ~ 2027-03-12 | Extended Kalman Filter (Minimal Working Prototype) (30h)
- [ ] **Task**: Implement a 2D vehicle state EKF in Eigen (kinematic prediction + noisy pose/heading update + Jacobian); compare raw measurements vs. filtered RMSE in Python
- [ ] **LeetCode**: `45 -> 50` (2D DP)
- [ ] **DoD**: Filtered RMSE clearly lower than raw; explain 5 EKF steps and `Q/R` tuning; Actual hours: `___ h`

### W20 | 2027-03-15 ~ 2027-03-19 | A* Grid Search & 2D OBB/SAT Collision Check (30h)
- [ ] **Task**: Implement 8-connected Dijkstra/A* (heuristic node-count/time benchmark) + 2D OBB SAT collision detector (`>= 12` unit tests)
- [ ] **LeetCode**: `50 -> 55` (Dijkstra / graph drills)
- [ ] **DoD**: Search visualization + passing SAT edge-case tests; Actual hours: `___ h`

### W21 | 2027-03-22 ~ 2027-03-26 | Cubic Spline Reference Line & Frenet Planning (30h)
- [ ] **Task**: Implement natural cubic spline arc-length reference line + bidirectional `Cartesian <-> Frenet` conversion (`< 1e-6` error) + quintic polynomial lateral sampling & cost evaluation
- [ ] **LeetCode**: `55 -> 60` (greedy / intervals)
- [ ] **DoD**: Smooth collision-free Frenet bypass trajectory on static obstacles; Actual hours: `___ h`

### W22 | 2027-03-29 ~ 2027-04-02 | [W22 Gate] Speed Planning & 2D Full-Loop Integration (30h)
- [ ] **Task**: Implement quartic/quintic longitudinal speed planning (ST-graph obstacle projection concept, velocity/accel/jerk limits); connect Frenet + speed + constrained MPC in a 2D closed-loop library
- [ ] **Month-End Gate (Mar)**: MPC, EKF, A*, Frenet, and speed planning all runnable with plots
- [ ] **LeetCode**: `60 -> 65` (trees & recursion)
- [ ] **DoD**: 2D closed loop handles static avoidance and synthetic cut-in; Actual hours: `___ h`

---

## Apr 2027 | `W23–W26` (Target W26: ROS 2 + CARLA closed loop, lateral error `< 0.3 m`)

### W23 | 2027-04-05 ~ 2027-04-09 | ROS 2 Humble & CARLA Installation (30h)
- [ ] **Task**: Install **ROS 2 Humble** + **CARLA** on Ubuntu 22.04; verify Topics/Services/Launch/RViz2 and **CARLA synchronous mode (`fixed_delta_seconds`)**
- [ ] **LeetCode**: `65 -> 70` (matrices / simulation)
- [ ] **DoD**: Node reads ego odometry from CARLA and sends test throttle/steer commands; Actual hours: `___ h`

### W24 | 2027-04-12 ~ 2027-04-16 | Coordinate Alignment & Reference Line Bridge (30h)
- [ ] **Task**: Verify left-handed (Unreal) <-> right-handed (ROS) position/yaw/steering sign transforms with unit tests; extract CARLA waypoints, build smooth reference line, visualize in RViz2
- [ ] **LeetCode**: `70 -> 75` (knapsack / state-machine DP)
- [ ] **DoD**: Vehicle pose and reference path align accurately in RViz2 with zero sign flips; Actual hours: `___ h`

### W25 | 2027-04-19 ~ 2027-04-23 | Integrate C++ PnC Node into CARLA Loop (30h)
- [ ] **Task**: Package C++ Frenet planner + PID/Stanley/LQR/MPC as a ROS 2 package (`colcon build`); run closed loop on Town04/Town05 loops and curves
- [ ] **LeetCode**: `75 -> 80` (bit ops / geometry)
- [ ] **DoD**: Runs continuously for `> 3 min` without collisions or divergence; Actual hours: `___ h`

### W26 | 2027-04-26 ~ 2027-04-30 | [W26 Gate] Initial Tuning `< 0.3 m` (30h)
- [ ] **Task**: Calibrate steering mapping and longitudinal speed tracking; collect 30–60 km/h curve tracking metrics
- [ ] **Month-End Gate (Apr)**: **ROS 2 + CARLA closed loop running with lateral error `< 0.3 m`**
- [ ] **LeetCode**: `80 -> 84` (backtracking / combinatorics)
- [ ] **DoD**: Error plots + first closed-loop demo capture; Actual hours: `___ h`

---

## May 2027 | `W27–W31` (Target W31: Project 1 complete + Apollo PnC walkthrough)

### W27 | 2027-05-03 ~ 2027-05-07 | [Project 1 - 1/3] Delay Comp & 30–80 km/h Tuning (30h)
- [ ] **Project 1**: Create `projects/carla-mpc-frenet-pnc/`; tune dynamics approximation & execution delay compensation across 30 / 50 / 80 km/h curves and lane changes
- [ ] **LeetCode**: `84 -> 88` (linked list / stack patterns)
- [ ] **DoD**: Lateral error pushed **`< 0.2 m`** across 30–80 km/h; Actual hours: `___ h`

### W28 | 2027-05-10 ~ 2027-05-14 | [Project 1 - 2/3] OSQP Speed & Controller Benchmarks (30h)
- [ ] **Project 1**: Enable OSQP warm-start + matrix pre-allocation; log solve latency `p50/p95/p99` (**`< 10 ms`**); run **Stanley vs. LQR vs. MPC (no delay comp) vs. MPC (delay comp)**
- [ ] **LeetCode**: `88 -> 92` (advanced DP)
- [ ] **DoD**: Full KPI table + error, steering, latency, and delay-ablation plots; Actual hours: `___ h`

### W29 | 2027-05-17 ~ 2027-05-21 | [Project 1 - 3/3] Demo Video & `v1.0` Freeze (30h)
- [ ] **Project 1**: Record 2-min CARLA comparison video; finalize README, architecture diagram, one-command run script, GoogleTest, ASan smoke check, and tag `v1.0`
- [ ] **LeetCode**: `92 -> 95`
- [ ] **DoD**: **Project 1 meets all acceptance criteria and is frozen at `v1.0`**; Actual hours: `___ h`

### W30 | 2027-05-24 ~ 2027-05-28 | Apollo PnC Walkthrough (1/2): Planning (30h)
- [ ] **Task**: Trace Apollo `modules/planning` main loop, ReferenceLine, and EM Planner / Piecewise-Jerk Path & Speed QP; write a comparison note vs. Project 1
- [ ] **LeetCode**: `95 -> 98`
- [ ] **DoD**: Diagram Apollo Planning dataflow and list 3 concrete architectural differences vs. Project 1; Actual hours: `___ h`

### W31 | 2027-05-31 ~ 2027-06-04 | [W31 Gate] Apollo Control + Project 2 Pre-Install (30h)
- [ ] **Task**: Walk through Apollo `modules/control` (Lon/Lat controllers, MPC/LQR delay comp & feedforward); install CARLA ScenarioRunner, `python-can`, and `cantools`; run 1 official OpenSCENARIO sample
- [ ] **Month-End Gate (May)**: **Project 1 complete + Apollo PnC notes done**; update `SKILL_MATRIX.md`
- [ ] **LeetCode**: `98 -> 100` (100-problem milestone); Actual hours: `___ h`

---

## Jun 2027 | `W32–W36` (Target W36: Simulation test framework, KPI, CAN/`rosbag`, Project 2 complete)

### W32 | 2027-06-07 ~ 2027-06-11 | [Project 2 - 1/5] Framework + First 8 OpenSCENARIO Cases (30h)
- [ ] **Project 2**: Create `projects/ad-sim-test-framework/`; wire ScenarioRunner + parameterized `.xosc` loader to **Project 1**; run first 8 scenarios (following, slow lead, cut-in, static obstacle)
- [ ] **LeetCode**: `100 -> 104` (binary search on answer / greedy)
- [ ] **DoD**: One command executes all 8 scenarios sequentially with structured logs; Actual hours: `___ h`

### W33 | 2027-06-14 ~ 2027-06-18 | [Project 2 - 2/5] 20+ Scenarios & `rosbag2` Parsing (30h)
- [ ] **Project 2**: Expand to **22+ scenarios** (hard braking, high-speed cut-in, pedestrian crossing, occluded crossing, merge, curved obstacle, weather/visibility variants); auto-record and parse `rosbag2` into aligned DataFrames
- [ ] **LeetCode**: `104 -> 108` (graphs / union-find)
- [ ] **DoD**: 22+ scenarios cataloged and automatically parsed into KPI time series; Actual hours: `___ h`

### W34 | 2027-06-21 ~ 2027-06-25 | [Project 2 - 3/5] `python-can`/`cantools` DBC Checks (30h)
- [ ] **Project 2**: Author a lightweight DBC file; pack/unpack control & feedback frames with `python-can` + `cantools` (`vcan0` or offline trace); test bounds, dropped frames, counter, and timing jitter
- [ ] **LeetCode**: `108 -> 112` (trees / LCA / serialization)
- [ ] **DoD**: `pytest` suite covers DBC encoding/decoding, fault injection, and `rosbag` parsing; Actual hours: `___ h`

### W35 | 2027-06-28 ~ 2027-07-02 | [Project 2 - 4/5] KPI Reports & Real Bug Closure (30h)
- [ ] **Project 2**: Auto-generate HTML/Markdown KPI reports (**collision rate, min TTC, lateral error RMS/Max, comfort `max|a|/max|jerk|`, solve latency**)
- [ ] **Real Defect Loop**: Stress-test Project 1 on all 22+ scenarios, **find 1 real bug**, save repro bag, fix Project 1, and re-run for an A/B before/after report
- [ ] **LeetCode**: `112 -> 116` (sliding window / monotonic stack & queue)
- [ ] **DoD**: Full evidence chain: defect found -> root cause -> fix -> green KPI report; Actual hours: `___ h`

### W36 | 2027-07-05 ~ 2027-07-09 | [W36 Gate / Project 2 - 5/5] Auto Regression & `v1.0` Freeze (30h)
- [ ] **Project 2**: Configure cloud CI (per-push `pytest` + offline `rosbag`/CAN/KPI parser checks) + local GPU runner/hook for full 20+ CARLA regression; record demo video and tag `v1.0`
- [ ] **Month-End Gate (Jun)**: **Project 2 meets all criteria and is frozen**; update `SKILL_MATRIX.md`
- [ ] **LeetCode**: `116 -> 120`; Actual hours: `___ h`

---

## Jul 2027 | `W37–W39` (Target W39: PyTorch basics, BC data collection, Project 3 started)

### W37 | 2027-07-12 ~ 2027-07-16 | [Project 3 - 1/4] PyTorch CUDA Setup & BC Concepts (30h)
- [ ] **Task**: Create `projects/bc-planner/`; verify PyTorch CUDA; master `Tensor / Autograd / Dataset / DataLoader / nn.Module` training loop; study BC and covariate shift
- [ ] **LeetCode**: `120 -> 125` (DP / strings)
- [ ] **DoD**: Working synthetic trajectory regression training script on GPU; Actual hours: `___ h`

### W38 | 2027-07-19 ~ 2027-07-23 | [Project 3 - 2/4] Expert Data Collection Pipeline (30h)
- [ ] **Project 3**: Run Project 1 rule-based planner in CARLA to collect train/val splits (ego state, local reference points, relative obstacles, expert future trajectory/control labels); inject slight state perturbations and inspect distributions
- [ ] **LeetCode**: `125 -> 130` (Hot 100 gaps)
- [ ] **DoD**: Versioned train/val dataset saved with sample counts and action distribution plots; Actual hours: `___ h`

### W39 | 2027-07-26 ~ 2027-07-30 | [W39 Gate / Project 3 - 3/4] Compact BC Planner Training (30h)
- [ ] **Project 3**: Implement compact BC planner (MLP / GRU / lightweight Transformer); complete initial training, val loss curves, ablations, and open-loop ADE/FDE metrics
- [ ] **Month-End Gate (Jul)**: PyTorch ready, dataset collected, **Project 3 started with converging baseline model**
- [ ] **LeetCode**: `130 -> 134`; Actual hours: `___ h`

---

## Aug 2027 | `W40–W43` (Target W43: Project 3 evaluation, resumes & interview bank complete)

### W40 | 2027-08-02 ~ 2027-08-06 | [Project 3 - 4/4] Closed-Loop Eval, Failure Analysis & Iteration (30h)
- [ ] **Project 3**: Run BC planner through **Project 2's 20+ scenario suite** vs. Project 1 rule-based baseline (success rate, collision rate, TTC, lateral error, comfort); analyze 3–5 failure cases (covariate shift, unseen crossings, compounding error); run **1 targeted data augmentation + retraining cycle**; record side-by-side video and tag `v1.0`
- [ ] **LeetCode**: `134 -> 138`
- [ ] **DoD**: **Project 3 closed-loop evaluation complete and frozen at `v1.0`**; Actual hours: `___ h`

### W41 | 2027-08-09 ~ 2027-08-13 | Portfolio Polish & Demo Videos (30h)
- [ ] **Task**: Ensure all 3 projects have crisp READMEs, architecture diagrams, KPI tables, defect/failure analyses, demo videos, and zero broken links
- [ ] **LeetCode**: `138 -> 142` (start second pass on high-frequency problems); Actual hours: `___ h`

### W42 | 2027-08-16 ~ 2027-08-20 | Targeted Resumes (`v1.0`) (30h)
- [ ] **Task**: Finalize 1-page **Simulation & Test** resume (Project 2 lead) and **Control / PnC** resume (Project 1 + Project 3 lead), plus STAR story cards; map against 15 real target JDs
- [ ] **LeetCode**: `142 -> 146`; Actual hours: `___ h`

### W43 | 2027-08-23 ~ 2027-08-27 | [W43 Gate] Interview Question Bank & Mock Interviews (30h)
- [ ] **Task**: Complete question bank across (1) C++/OS/CMake/concurrency, (2) Python/`pytest`/CAN/`rosbag`/OpenSCENARIO/KPI, (3) MPC/LQR/Frenet/delay comp/EKF/Apollo/BC covariate shift; complete 2 full mock interviews
- [ ] **Month-End Gate (Aug)**: **Project 3 eval + resumes + interview bank complete**; update `SKILL_MATRIX.md`
- [ ] **LeetCode**: `146 -> 150`; Actual hours: `___ h`

---

## Sep 2027 | `W44–W47` (Target W47: Referrals & applications for simulation/test roles + backups)

### W44 | 2027-08-30 ~ 2027-09-03 | Referrals & Wave 1 Applications (30h)
- [ ] Request referrals and apply to priority AD simulation/test roles plus Wave 1 backup companies (10–12 applications)
- [ ] **LeetCode**: `150 -> 154` + high-frequency review; Actual hours: `___ h`

### W45 | 2027-09-06 ~ 2027-09-10 | Wave 2 Applications & Interview Debriefs (30h)
- [ ] Reach `>= 20` total applications; log debrief notes within 24h after every screen/interview
- [ ] **LeetCode**: `154 -> 158` + review; Actual hours: `___ h`

### W46 | 2027-09-13 ~ 2027-09-17 | Funnel Diagnostics & Resume `v1.5` (30h)
- [ ] Track apply -> screen -> technical -> final conversion; tighten resume bullets & demo emphasis based on feedback
- [ ] **LeetCode**: `158 -> 162` + review; Actual hours: `___ h`

### W47 | 2027-09-20 ~ 2027-09-24 | [W47 Gate] Wave 3 Applications & Final-Round Prep (30h)
- [ ] Reach `>= 30` total applications; advance simulation/test interviews and capture gaps for October control-role push
- [ ] **LeetCode**: `162 -> 166` + review; Actual hours: `___ h`

---

## Oct 2027 | `W48–W50` (Target W50: Interview iterations; push for control / PnC roles)

### W48 | 2027-09-27 ~ 2027-10-01 | [Flexible Week] Control & C++ Whiteboard Drills (18–24h)
- [ ] Timed drills without IDE: LQR error discretization, MPC QP matrices, delay compensation, Frenet projection, `shared_ptr`, LRU, producer-consumer queue
- [ ] **LeetCode**: `166 -> 170` + review; Actual hours: `___ h`

### W49 | 2027-10-04 ~ 2027-10-08 | Control / PnC Role Applications & Iterations (30h)
- [ ] Apply to target control / PnC algorithm engineering roles using the PnC resume version (`>= 40` total applications); deepen answers from real interview questions
- [ ] **LeetCode**: `170 -> 174` + review; Actual hours: `___ h`

### W50 | 2027-10-11 ~ 2027-10-15 | [W50 Gate] Final Rounds & System Trade-Off Prep (30h)
- [ ] Advance parallel final rounds; sharpen trade-off discussions (compute-limited MPC vs. LQR, safety fallbacks, regression confidence, E2E data loop)
- [ ] **LeetCode**: `174 -> 178` + review; Actual hours: `___ h`

---

## Late Oct – Nov 2027 | `W51–W52` (Target W52: Offer / onboarding, or backup plan)

### W51 | 2027-10-18 ~ 2027-10-22 | HR Rounds, Compensation & Offer Matrix (30h)
- [ ] Build an Offer Evaluation Matrix (core technical scope, team mentorship, stability, growth, compensation)
- [ ] **LeetCode**: `178 -> 180` (target met; maintenance mode); Actual hours: `___ h`

### W52 | 2027-10-25 ~ 2027-10-29 | [W52 Final Gate] Decision & Year-End Archive (30h)
- [ ] **Path A (Offer secured)**: Accept offer, prepare onboarding checklist, publish a 52-week technical retrospective
- [ ] **Path B (Ongoing rounds / backup)**: Activate optional November buffer (`W53–W55`) for final rounds, late-year openings, or simulation/test entry track
- [ ] **Archive**: Complete final `SKILL_MATRIX.md` evaluation, total hours, and commit summary; Actual hours: `___ h`

> **Optional Buffer**: `W53 (2027-11-01 ~ 11-05)`, `W54 (11-08 ~ 11-12)`, `W55 (11-15 ~ 11-19)` for extended hiring loops and transitions.
