# Exercises Directory (`exercises/`)

Starting from Week 08 (`W08`), organize standalone C++17 drills, math experiments, and LeetCode C++ solutions here (keeping `week01/`–`week07/` intact as historical records):

```text
learning-adas/
├── week01/ ~ week05/   # History: Python, NumPy, Matplotlib, OOP, pytest, Git branching
├── week07/             # History: C++ Week 1 drills
├── week08/             # Active week (or exercises/w08/)
├── exercises/
│   ├── math/           # Linear algebra, RK4, Frenet, EKF verification scripts
│   └── leetcode/       # Weekly C++ checklist (see leetcode/README.md) and solutions
└── projects/           # Three core portfolio projects (P1–P3)
```

## Recommended Compile & Sanitizer Commands

```bash
# Strict C++17 compilation (.out is ignored by .gitignore)
g++ -std=c++17 -O2 -Wall -Wextra -Wpedantic main.cpp -o main.out && ./main.out

# Debug build with AddressSanitizer + UndefinedBehaviorSanitizer
g++ -std=c++17 -g -O1 -Wall -Wextra -fsanitize=address,undefined main.cpp -o main.out && ./main.out
```

> **Note**: In `week07/.vscode/tasks.json`, the default build task points to `gcc` without `-std=c++17 -Wall -Wextra`. Prefer compiling C++ from the terminal with `g++ -std=c++17` or `CMake`.
