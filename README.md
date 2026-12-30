# dsa

Competitive programming solutions (Codeforces, LeetCode) and C implementations of core data structures and numerical algorithms.

## Structure

- `CF/` — Codeforces solutions (C++17 headers exposing `void solution()`).
  - `CF/cp-31/800/`, `CF/cp-31/900/` — CP-31 sheet problems.
  - `CF/contest/` — Contest problems.
  - `CF/practice/` — Standalone practice problems outside CP-31.
  - `CF/reattempt/` — Incomplete or unsolved problems to revisit.
  - `CF/INDEX.md` — Auto-generated problem index.
  - `CF/gen_index.py` — Regenerates `CF/INDEX.md` and the CF summary below from `@METADATA` blocks.
- `DSA/` — C implementations of arrays (with pointers), linked lists (singly, doubly, circular, doubly circular), stacks, queues (simple, circular, linked-list), heap, BST, searching, sorting, and merge.
- `ALGO/` — C implementations of numerical algorithms: Gaussian elimination, Gauss-Jordan elimination, and Lagrange interpolation.
- `LCP/` — LeetCode problem solutions in C headers.
- `templates/` — Reusable C++ boilerplate (`solution.hpp`, `digit_counter.hpp`).
- `main.cpp`, `active.hpp`, `in.txt`, `run.sh`, `CMakeLists.txt` — Single-driver build and run setup.
- `main.c` — Legacy C driver (`legacy_main` target).

## Codeforces Summary

<!-- CF_STATS:START -->
| Section | Count |
|---|---|
| CP-31 / 900 | 4 |
| CP-31 / 800 | 28 |
| Contest | 16 |
| Practice | 6 |
| Reattempt | 12 |
| **Total (solved)** | **54** |
| **Reattempt** | **12** |
<!-- CF_STATS:END -->

Full table with links, patterns, and dates: [CF/INDEX.md](CF/INDEX.md).

### Metadata & Naming Convention

Each solved `.hpp` file in `CF/` uses `<id>_<snake_case_title>.hpp` and starts with:

```cpp
/*
@METADATA
Date: YYYY-MM-DD
Problem: <id> - <Title>
Link: https://codeforces.com/contest/<contest_id>/problem/<index>
Source: CF
Pattern: <Tag 1>, <Tag 2>
Type: <CP-31|Contest|Practice>
*/
```

Unsolved or incomplete attempts go into `CF/reattempt/`. Contest attempts without an accepted submission during the contest use `Type: Practice`.

## Usage

1. Set the active problem header in `active.hpp`:
   ```cpp
   #include "CF/practice/2304C_minimum_difference.hpp"
   ```
2. Put sample input in `in.txt`.
3. Build and run (also regenerates `CF/INDEX.md` and updates the CF stats in this README):
   ```bash
   ./run.sh        # Debug build -> build/cp_main
   ./run.sh perf   # Release (-O2) + -DONLINE_JUDGE -> build-perf/cp_main
   ```

To refresh indexes without building:

```bash
python3 CF/gen_index.py
```

To prepare the current problem for submission:

```bash
./submit.sh
```

This reads the problem path from `active.hpp`, strips the `@METADATA` block and `#pragma once`, converts `inline void solution()` to `int main()`, removes `inline` from `solve()`, syntax-checks the result, writes `build/submission.cpp`, and copies it to the clipboard when a clipboard tool is available.

## DSA & ALGO Files

| Directory | Files |
|---|---|
| `DSA/` | `array_with_pointers.c`, `bst.c`, `circular_queue.c`, `doubly_circular.c`, `doubly_linked_list.c`, `heap.c`, `merge_algo.c`, `queue_with_ll.c`, `search.c`, `simple_queue.c`, `singly_circular_linked_list.c`, `singly_linked_list.c`, `sort.c`, `stack.c`, `stack_with_ll.c` |
| `ALGO/` | `gauss_jordan.c`, `gaussian_elimination.c`, `lagrange_interpolation.c` |
