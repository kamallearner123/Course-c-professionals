# Day 01 — Dec 07: Introduction to C, SDLC, Test Cases & GDB Debugging

> **Code:** [`factorial.c`](./factorial.c)

## Session Summary

### 1. LMS & Course Logistics
- **Workflow:** Assignments are given every 2–3 days and submitted via GitHub repository links.
- **Platform Usage:** Mark modules done as you progress, use LMS messaging for communication, and complete the contact form.
- **Environment Requirement:** Linux (native, VM, or WSL) with **GCC** is mandatory for the course.

### 2. Industry vs. Academics
- Roughly **98%** of industry servers and production applications run on Linux, whereas academic coursework often defaults to Windows.
- Strong emphasis on following the complete **Software Development Life Cycle (SDLC)**:
  1. Requirements
  2. Specifications
  3. Design & flowcharts
  4. Implementation (coding)
  5. Testing
  6. Deployment
- Knowing how to systematically **debug** code is a core engineering skill.

### 3. Test Case Design
- Demonstrated using a factorial program with a signed input range (`-128` to `127`).
- Key testing techniques highlighted:
  - **Boundary Value Analysis (Edge Cases):** Testing limits and off-by-one boundaries such as `-129`, `-128`, `127`, and `128`.
  - **Equivalence Partitioning:** Grouping representative valid and invalid input classes rather than testing arbitrary redundant values.

### 4. Debugging Demo with GDB
- Compiled with debug symbols (`-g`) and stepped through execution live in **GDB** using core commands (`break`, `next`, `step`, `print`).
- Stepping through [`factorial.c`](./factorial.c) uncovered and fixed three real bugs:
  1. **Loop bug** caught while tracing iteration variables.
  2. **Negative inputs returning `1`:** Resolved by normalizing input with `abs()` from `<stdlib.h>` (alongside range validation).
  3. **Integer overflow:** Fixed by widening the accumulator and return type to `unsigned long`.

---

## Reproducing the Build & GDB Session

```bash
# Compile with debug symbols
gcc -g -Wall -Wextra -o factorial factorial.c

# Run normally
./factorial

# Inspect in GDB
gdb ./factorial
# Inside GDB:
#   (gdb) break find_factorial
#   (gdb) run
#   (gdb) next          # step over
#   (gdb) step          # step into
#   (gdb) print result  # inspect variable
```
