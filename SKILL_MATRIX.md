# Skill Matrix (`W01–W52` Self-Assessment)

> **Scale** (evaluate monthly at month-end gates):
> - `L0`: Not started / terminology only
> - `L1`: Understands concepts or built a minimal demo
> - `L2`: Implements core functionality independently with passing tests
> - `L3`: Debugs, profiles, and validates against quantitative constraints (**hiring bar**)
> - `L4`: Explains theory, edge cases, and trade-offs fluently; writes core snippets without notes (**strong competitive bar**)

---

## 1. Existing Baseline (`W01–W07`)

| Skill | Current<br>(W08) | Evidence |
| :--- | :---: | :--- |
| Python, OOP, regex, exceptions, CSV | **L2** | `week01–week05` |
| NumPy / Matplotlib / pandas | **L2** | `week04` plots and numerical scripts |
| Unit testing (`pytest`) | **L2** | `week03/test_beam.py`, `week05/test_jar.py` |
| Git workflow (commits, branches, remote) | **L2** | Active remote history and branch practice |
| Ubuntu 22.04 workflow | **L1** | Switched in `W06`; compiling C++ in `W07` |

---

## 2. C++ Engineering, Math & Optimization (`W08–W13`)

| Skill | Target | W08 | W09 | W13 | W22 | W31 | W43 | W52 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| C++17 syntax, classes, polymorphism, RAII | L4 | L1 | | | | | | |
| Target-based CMake & GoogleTest | L3 | L0 | | | | | | |
| Smart pointers, move semantics, STL, concurrency | L3–L4 | L0 | | | | | | |
| GDB, ASan/UBSan/TSan debugging | L3 | L0 | | | | | | |
| Eigen | L3–L4 | L0 | | | | | | |
| Linear algebra & probability (Gaussian, cov, SVD) | L3 | L1 | | | | | | |
| OSQP constrained QP modeling & solving | L4 | L0 | | | | | | |

---

## 3. Vehicle Modeling, Control, Planning & Apollo (`W14–W31` | Project 1)

| Skill | Target | W08 | W17 | W22 | W26 | W31 | W43 | W52 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| Kinematic / linear 2-DOF dynamic models | L3–L4 | L1 | | | | | | |
| PID / Pure Pursuit / Stanley | L4 | L0 | | | | | | |
| LQR lateral control (DARE + feedforward) | L4 | L0 | | | | | | |
| Constrained MPC (`<0.2 m`, `<10 ms`) + delay comp | L4 | L0 | | | | | | |
| EKF (minimal prototype + intuition) | L2–L3 | L0 | | | | | | |
| A* & 2D OBB/SAT collision checking | L3 | L0 | | | | | | |
| Cubic spline, Frenet planning & speed planning | L4 | L0 | | | | | | |
| ROS 2 Humble + CARLA synchronous closed loop | L3–L4 | L0 | | | | | | |
| Apollo Planning / Control walkthrough | L2–L3 | L0 | | | | | | |

---

## 4. Simulation Testing, CAN & Auto Regression (`W32–W36` | Project 2)

| Skill | Target | W08 | W31 | W36 | W43 | W52 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| CARLA ScenarioRunner & OpenSCENARIO (`.xosc`) | L3–L4 | L0 | | | | |
| 20+ scenario library & `rosbag2` parsing | L3–L4 | L0 | | | | |
| `python-can` / `cantools` DBC encode/decode | L3 | L0 | | | | |
| `pytest` regression & KPI report engine | L4 | L2 | | | | |
| Real defect root-cause analysis & A/B verification | L3–L4 | L0 | | | | |
| Split CI (cloud unit tests + local GPU regression) | L3 | L0 | | | | |

---

## 5. PyTorch, Behavior Cloning & Data Closed Loop (`W37–W40` | Project 3)

| Skill | Target | W08 | W39 | W40 | W43 | W52 |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: |
| PyTorch (CUDA, Dataset, training, ablations) | L3 | L0 | | | | |
| Expert data collection & distribution analysis | L3 | L0 | | | | |
| Compact BC planner (MLP / GRU / Transformer) | L3 | L0 | | | | |
| Closed-loop eval, failure analysis & data iteration | L3–L4 | L0 | | | | |

---

## 6. Quantitative Career Metrics

| Metric | W13 | W22 | W31 | W36 | W43 | W52 | Current |
| :--- | :---: | :---: | :---: | :---: | :---: | :---: | :---: |
| LeetCode solved (C++) | >= 25 | >= 65 | >= 100 | >= 120 | >= 150 | >= 180 | `0` |
| Released portfolio projects | 0 | 0 | 1 (P1) | 2 (P1–P2) | 3 (All) | 3 | `0` |
| Applications sent | — | — | — | — | 0 | >= 40 | `0` |
| Interview debriefs logged | — | — | — | — | 2 (mock) | >= 15 | `0` |
