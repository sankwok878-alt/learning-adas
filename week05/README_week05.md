# Week 05 - Regular Expressions, Classes, and Git Branching

## 1. Project Overview

This folder records my fifth week of learning Python for autonomous driving and engineering applications.

The main focus is regular expressions, Python classes, and a Cookie Jar exercise from CS50P, together with unit tests in pytest and practice with Git branches.

## 2. Learning Objectives

- Search a string with `re.search` and a character class.
- Define a class with `__init__`, methods, and `self`.
- Convert vehicle speed from km/h to m/s inside a class method.
- Use `@property` to read attributes, and raise `ValueError` for invalid values.
- Write unit tests with pytest, including tests that expect an exception.
- Practice Git branching: create a branch, commit on it, switch branches, and compare commit logs.

## 3. Learning Environment

- Operating System: Windows
- Programming Language: Python 3.14
- Libraries: pytest (for the Cookie Jar tests)
- Code Editor: Visual Studio Code
- Version Control: Git
- Repository Hosting: GitHub

The other scripts in this folder use only the Python standard library (`re` in `pattern_check.py`).

## 4. Project Structure

```text
week05/
│
├── README_week05.md
├── jar.py
├── pattern_check.py
├── test_jar.py
└── vehicle.py
```

Note: `test_jar.py` imports `Jar` from `jar.py`, so run pytest from the `week05` folder.

## 5. How to Run

Install pytest if needed, then run the programs from the `week05` folder.

```text
py -m pip install pytest
py pattern_check.py
py vehicle.py
py jar.py
py -m pytest test_jar.py
```

`pattern_check.py` and `vehicle.py` print their results. `jar.py` defines the `Jar` class and includes a short demo that prints the capacity, size, and cookie string. `test_jar.py` checks the class; all 8 tests passed with pytest.

## 6. What the Programs Do

### Regular expressions

`pattern_check.py` uses `re.search` to test whether the string `"abc123"` contains a digit. If a match is found, it prints that the text contains a digit; otherwise it prints that it does not.

### Vehicle class

`vehicle.py` defines a `Vehicle` class. Each instance stores a speed in km/h and has a method that converts the speed to m/s by dividing by 3.6.

The script creates two vehicles and prints both units for each one:

- 100 km/h is 27.78 m/s when shown with two decimal places.
- 72 km/h is exactly 20.00 m/s.

### Cookie Jar

`jar.py` implements the CS50P Cookie Jar problem. A `Jar` has a capacity (default 12; 0 is allowed) and starts empty. `deposit(n)` adds cookies, and `withdraw(n)` removes them. The capacity must be a non-negative integer, and a deposit or withdraw that would go past the capacity or below zero raises `ValueError`. The `capacity` and `size` properties are read without parentheses. `__str__` returns one cookie emoji for each cookie in the jar, or an empty string when the jar is empty.

The demo in `jar.py` creates a jar with capacity 20, deposits 10 cookies, withdraws 5, and prints:

- capacity: 20
- size: 5
- the string of five cookie emojis

`test_jar.py` contains eight tests. All eight passed when run with `pytest`:

- `test_int`: the default capacity is 12 and size starts at 0; a custom capacity of 20 is kept, and size still starts at 0.
- `test_init_value_error`: a negative capacity, a float, or a string raises `ValueError`.
- `test_str`: an empty jar is `""`; after depositing 3 cookies, `__str__` is three cookie emojis.
- `test_deposit`: depositing 5 and then 3 increases size to 8.
- `test_deposit_value_error`: depositing past capacity raises `ValueError`, and size is unchanged.
- `test_withdraw`: withdrawing from a jar of 10 cookies updates size correctly.
- `test_withdraw_value_error`: withdrawing more cookies than the jar holds raises `ValueError`, and size is unchanged.
- `test_zero_cookies`: a jar with capacity 0 starts empty.

## 7. Units

- In `vehicle.py`, speed is stored in km/h and converted to m/s by dividing by 3.6.

## 8. Learning Progress

### Week 05

- [x] Use `re.search` to check whether a string contains a digit.
- [x] Define a `Vehicle` class and convert speed from km/h to m/s.
- [x] Implement a `Jar` class with `__init__`, methods, properties, `__str__`, and `ValueError`.
- [x] Write eight pytest tests for Cookie Jar; all eight passed.
- [x] Practice Git branching: create a branch, commit, switch, and compare logs.

## 9. Future Direction

Continue developing Python and Git skills for engineering and autonomous driving applications, including merging branches and setting up a Linux environment for later coursework.
