# 52-Week Autonomous Driving Roadmap (`W01–W52` | `2026-11` -> `2027-11`)

> **Current Checkpoint**: `W08` (`2026-12-21 ~ 2026-12-25`), 45 weeks remaining to `W52` (`Mon–Fri, 6 h/day = 30 h/week`, ~1,300+ hours total; weekends off; optional November buffer `W53–W55`).
> **Strategy**: Target **AD Simulation & Test Engineering** roles first in September while simultaneously pushing for **Control / PnC Engineering** roles in October.

---

## 1. End-to-End Portfolio Architecture

The three portfolio projects form a single connected AD engineering loop:

```text
Project 1 (W27–W29): MPC + Frenet PnC in CARLA (C++ / Eigen / OSQP / ROS 2 / CARLA)
        |  Outputs: Rule-based PnC node, trajectories, controls, delay compensation (<0.2 m, <10 ms)
        v
Project 2 (W32–W36): AD Simulation Test Framework (Python / pytest / ScenarioRunner / OpenSCENARIO / rosbag / CAN)
        |  Inputs: 20+ scenarios testing Project 1 -> automated KPI report & real bug localization
        v
Project 3 (W37–W40): Behavior Cloning Planner (PyTorch / CARLA / Project 2 framework)
           Collect data from Project 1 -> train compact BC -> closed-loop eval via Project 2 -> failure analysis
```

### Dual Resume Positioning
- **Simulation & Test Version (Primary in Sep)**: Highlights **Project 2** (`pytest`, ScenarioRunner, OpenSCENARIO, `rosbag`, `python-can`/`cantools`, automated regression, KPI reports, real bug root-cause closure).
- **Control / PnC Version (Push in Sep–Oct)**: Highlights **Project 1** (C++, Eigen, OSQP, Frenet, constrained MPC, delay compensation, LQR/Stanley benchmarks, Apollo PnC walkthrough), plus **Project 3** (data closed-loop iteration).

---

## 2. Monthly Milestones & Risk Guardrails

| Month | Weeks | Month-End Gate | Scope Control & Risk Mitigation |
| :--- | :---: | :--- | :--- |
| **2026-11** | W01–W05 | Python + `pytest`, NumPy/pandas, Git workflow | Completed |
| **2026-12** | W06–W09 | Ubuntu 22.04 ready; C++ classes & standalone CMake project | Focus `W08–W09` on classes, separation of `.hpp/.cpp`, and minimal CMake + `ctest`; deeper modern C++ moves to Jan |
| **2027-01** | W10–W13 | Modern C++, Eigen, linear algebra & probability, **OSQP QP** | Review practical fundamentals (SVD, eigenvalues, PD matrices, Gaussian, covariance) instead of heavy textbooks |
| **2027-02** | W14–W17 | Vehicle models + PID/PP/Stanley/LQR (**holiday light week W15**) | Keep `W15` intentionally light (`18 h`) to protect long-term consistency |
| **2027-03** | W18–W22 | MPC, EKF, A*, Frenet, and speed planning | Dense month: prioritize **MPC, Frenet, and speed planning** deeply for Project 1; keep **EKF & A\*** as minimal working prototypes + clear interview intuition |
| **2027-04** | W23–W26 | ROS 2 + CARLA closed loop, lateral error **`< 0.3 m`** | Install/align versions and verify coordinate transforms in `W23–W24`; always run CARLA in synchronous mode (`fixed_delta_seconds`) |
| **2027-05** | W27–W31 | **Project 1 complete** (`< 0.2 m`, `< 10 ms`) + **Apollo PnC walkthrough** | Freeze Project 1 in `W29`; spend `W30–W31` reading Apollo Planning/Control core paths and pre-installing Project 2 tools |
| **2027-06** | W32–W36 | Scenarios, auto regression, KPI, CAN/`rosbag`, **Project 2 complete** | Split CI realistically: cloud CI runs unit/offline KPI & CAN/bag tests; local GPU runner/hook runs full CARLA regression |
| **2027-07** | W37–W39 | PyTorch basics, BC data collection, **Project 3 started** | Train a compact state/vector-level BC model (MLP/GRU/lightweight Transformer) to enable fast iteration loops |
| **2027-08** | W40–W43 | **Project 3 evaluation complete**, resumes & question bank ready | `W40` delivers honest rule vs. BC closed-loop metrics + failure analysis; `W41–W43` focus on polish and interview prep |
| **2027-09** | W44–W47 | Referrals + applications for simulation/test roles and backups | Track funnel conversion and update resume emphasis weekly |
| **2027-10** | W48–W50 | Interview iterations; push for control / PnC roles | Reinforce weak spots directly from real interview feedback |
| **2027-11** | W51–W52 | Secure offer / onboarding, or activate backup plan | Optional buffer `W53–W55` for extended final rounds or notice periods |

---

## 3. Key Engineering Pitfalls to Avoid

1. **Project 1 (`carla-mpc-frenet-pnc`, `W27–W29`)**
   - At 80 km/h (22.2 m/s), 100 ms of actuation/comm latency equals 2.2 m of travel—forward state prediction for delay compensation is mandatory.
   - Enable OSQP warm-start and pre-allocate matrices to hit `< 10 ms` (report `p50/p95/p99`).
   - Always record **Stanley vs. LQR vs. MPC (no delay comp) vs. MPC (with delay comp)** ablation plots and video.
2. **Project 2 (`ad-sim-test-framework`, `W32–W36`)**
   - Free cloud CI runners lack GPUs for CARLA rendering. Run unit tests + offline `rosbag`/CAN/KPI parser checks in cloud CI, and trigger full 20+ scenario CARLA regression on a local GPU runner/hook.
   - Use the suite to **find, reproduce, fix, and A/B verify 1 real defect in Project 1**.
3. **Project 3 (`bc-planner`, `W37–W40`)**
   - Low open-loop ADE does not guarantee safe closed-loop driving due to **covariate shift**.
   - Run BC inside the **exact same 20+ Project 2 scenario suite**, analyze 3–5 concrete failure cases, and perform **1 targeted data augmentation / retraining cycle**.

---

## 4. Curated Resources

- **C++ & Build**: *learncpp.com*, *The Cherno C++*, CMake Official Tutorial, *Effective Modern C++* (selected items)
- **Math, Probability & Optimization**: *3Blue1Brown* (linear algebra & probability intuition), OSQP documentation, EKF derivations
- **Vehicle Dynamics, PnC & Apollo**: Rajamani *Vehicle Dynamics and Control* (Ch. 2/3/5), Werling Frenet paper, `PythonRobotics`, Apollo `modules/planning` & `modules/control`
- **ROS 2, CARLA & Test**: ROS 2 Humble docs, CARLA & ScenarioRunner docs, ASAM OpenSCENARIO concepts, `python-can`, `cantools`, `pytest`
- **PyTorch & BC**: PyTorch official tutorials, Behavior Cloning & DAgger concepts
- **Algorithms**: LeetCode Hot 100 / classic interview patterns (solved in **C++**)
