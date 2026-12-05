# CIS-165 Lab 12: Array Search & Counting (`array_min_max.cpp` & `count_less.cpp`)

**Author:** Theothoros Douma  
**Course:** CIS-165-W099 (Fall 2026)  

---

## Overview

This repository contains two standalone C++ console programs demonstrating fundamental 1D array traversal patterns:
1. **`array_min_max.cpp`**: Populates a 5-element integer array (`values`) with random integers in the range `[1, 100]` and finds both the smallest and largest elements in a single pass.
2. **`count_less.cpp`**: Populates a 10-element integer array (`values`) with random integers in the range `[1, 150]`, prompts the user for a target integer, and counts how many elements are strictly less than the target (`values[i] < target`).

---

## Initial Plan & Algorithm Design

### Program 1: `array_min_max.cpp`
* **Setup & Constants:** Define `const int SIZE = 5`, `const int MIN_RAND = 1`, and `const int MAX_RAND = 100`. Seed the random number generator once with `srand(static_cast<unsigned int>(time(0)))`.
* **Population:** Use a `for` loop (`i = 0` to `SIZE - 1`) to assign each element a random integer in `[1, 100]`.
* **Min/Max Search:** Initialize `smallest = values[0]` and `largest = values[0]`. Loop from `i = 1` to `SIZE - 1`:
  * If `values[i] < smallest`, update `smallest = values[i]`.
  * If `values[i] > largest`, update `largest = values[i]`.
* **Output:** Print the formatted array, followed by the labeled smallest and largest values.

### Program 2: `count_less.cpp`
* **Setup & Constants:** Define `const int SIZE = 10`, `const int MIN_RAND = 1`, and `const int MAX_RAND = 150`. Seed `srand` once at startup.
* **Population:** Fill `int values[SIZE]` with random integers in `[1, 150]`.
* **Input & Counting:** Prompt the user for `target` and initialize `countBelow = 0`. Loop from `i = 0` to `SIZE - 1` and increment `countBelow` whenever `values[i] < target` (strict inequality excludes values equal to `target`).
* **Output:** Display the generated array, the entered `target`, and `countBelow`.

---

## Compile & Run Instructions

Compile each program independently using `g++` with C++17 and warning flags enabled:

### Program 1 (`array_min_max.cpp`)
```bash
g++ -std=c++17 -Wall -Wextra array_min_max.cpp -o array_min_max
./array_min_max
