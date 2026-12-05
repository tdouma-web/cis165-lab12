# AI Reflection — CIS-165 Lab 12

* **Tools:** I used Gemini to review my initial plans for `array_min_max.cpp` and `count_less.cpp`, double-check the strict inequality logic (`values[i] < target`), and organize the test table and explanation sections in `README.md`. I wrote, compiled, and ran both C++17 programs myself in OnlineGDB / g++.

* **One decision:** When designing `array_min_max.cpp`, I considered initializing `smallest` and `largest` to arbitrary sentinel numbers (like `0` or `100`) before looping, versus initializing both variables to `values[0]` and starting the comparison loop at `i = 1`. Following the assignment instructions and course best practices, I initialized both `smallest` and `largest` to `values[0]` so the logic works accurately even when all elements are negative (such as `[-8, -3, -12, -3, -6]`) or larger than any assumed sentinel.

* **A specific check:** Before restoring `rand()`, I tested `count_less.cpp` with the fixed array `[8, 10, 125, 17, 50, 5, 13, 138, 87, 90]` and `target = 10`. The output reported `2` values below the target (only `8` and `5`), confirming that `<` properly excludes `10` itself and handles the zero-match (`target = 0`) and all-match (`target = 200`) boundaries.

* **Learning:** I can now write single-pass array search and counting loops with safe element-based initialization (`values[0]`) and strict comparison operators (`<`). I still need to practice tracing boundary cases and loop bounds (`i = 1` vs. `i = 0`) on paper before compiling.
