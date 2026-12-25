# Portfolio Projects Directory (`projects/`)

Three interconnected portfolio projects covering **Control/PnC -> Simulation Testing -> End-to-End Data Closed Loop**:

| # | Directory | Weeks | Tech Stack | Core Acceptance Criteria |
| :---: | :--- | :---: | :--- | :--- |
| 1 | `carla-mpc-frenet-pnc/` | W27–W29 | C++, Eigen, OSQP, ROS 2, CARLA | Lateral error `< 0.2 m` at 30–80 km/h, solve `< 10 ms`, delay compensation, LQR/Stanley plots & video |
| 2 | `ad-sim-test-framework/` | W32–W36 | Python, `pytest`, CARLA ScenarioRunner, OpenSCENARIO, `rosbag`, `python-can`/`cantools` | 20+ scenarios, automated regression, KPI reports (collision rate, TTC, lateral error, comfort), 1 real bug found & verified |
| 3 | `bc-planner/` | W37–W40 | PyTorch, CARLA, Project 2 framework | Same scenario suite comparison vs. rule-based planner, failure case analysis & 1 data closed-loop iteration |

## Release Checklist (`v1.0`)

- [ ] `README.md` with scope, architecture diagram, reproduction steps, KPI comparison table, and demo video/GIF
- [ ] C++ projects use target-based CMake + GoogleTest + ASan/UBSan smoke check
- [ ] Python projects use `pytest` + `requirements.txt` or `pyproject.toml`
- [ ] Exclude large `rosbag` captures, checkpoints, and raw videos via `.gitignore`
- [ ] Tag release cleanly (e.g., `v1.0`)
