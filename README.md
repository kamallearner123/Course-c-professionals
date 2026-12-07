# Professional C Programming — Course Repository

![Language](https://img.shields.io/badge/Language-C-00599C?style=for-the-badge&logo=c&logoColor=white)
![Standard](https://img.shields.io/badge/Standard-ISO%20C11%20%2F%20C17-blue?style=for-the-badge)
![Curriculum](https://img.shields.io/badge/Curriculum-50%20Lessons%20(51.5%20hrs)-success?style=for-the-badge)
![Platform](https://img.shields.io/badge/Platform-Linux%20%26%20Embedded-orange?style=for-the-badge&logo=linux&logoColor=white)

> Personal workspace, daily practice code, labs, and production capstone projects for the **Professional C Programming** course on [ACL Nexus](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/100/).

---

## Course Overview

This repository tracks hands-on exercises and engineering projects covering modern systems and embedded C development — from ISO C fundamentals and memory architecture to Linux system programming, bare-metal ARM Cortex-M firmware, MISRA/CERT secure coding, software architecture, and eight end-to-end capstone projects.

| Part | Topic | Lessons | Est. Duration | Focus Areas |
| :--- | :--- | :---: | :---: | :--- |
| **Part 1** | [C Programming Foundations](#part-1-c-programming-foundations) | 6 | 5h 05m | ISO C evolution, compilation/linking, ELF, types, operators, state machines, modular design |
| **Part 2** | [Memory & Data Structures](#part-2-memory--data-structures) | 5 | 4h 50m | Pointer architecture, arrays, function pointers, struct alignment/bitfields, custom allocators |
| **Part 3** | [Advanced C Programming](#part-3-advanced-c-programming) | 5 | 4h 30m | Preprocessor & X-Macros, qualifiers/storage classes, inline assembly, GNU C, LTO |
| **Part 4** | [Linux & Engineering Tools](#part-4-linux--engineering-tools) | 5 | 4h 35m | Make & CMake, GDB & core dumps, Valgrind/ASan/UBSan, Cppcheck/Clang-Tidy, `perf` |
| **Part 5** | [Testing & QA Engineering](#part-5-testing--qa-engineering) | 4 | 3h 20m | Unity & CMock unit testing, HAL mocking, `gcov`/`lcov` coverage, embedded CI/CD |
| **Part 6** | [Linux System Programming](#part-6-linux-system-programming) | 7 | 6h 40m | POSIX I/O, `epoll`, processes & IPC, `pthreads`, mutexes, signals/timers, binary sockets |
| **Part 7** | [Embedded C & Firmware](#part-7-embedded-c--firmware) | 5 | 5h 15m | MMIO & registers, GNU linker scripts, startup/reset code, Cortex-M NVIC, FreeRTOS |
| **Part 8** | [Secure C Programming](#part-8-secure-c-programming) | 2 | 1h 55m | MISRA C:2012 compliance, CERT C secure coding, defensive firmware engineering |
| **Part 9** | [Software Architecture](#part-9-software-architecture) | 3 | 2h 50m | Layered HAL & drivers, OOP interfaces & vtables in C, event-driven pub/sub runtimes |
| **Part 10** | [Capstone Projects](#part-10-capstone-projects) | 8 | 12h 30m | 8 production systems & embedded engineering labs |
| **Total** | **10 Parts** | **50** | **51h 30m** | **42 Core Modules + 8 Hands-On Capstones** |

---

## Repository Structure

```text
Course-c-professionals/
├── Daily/
│   └── Dec07_Introduction/
│       ├── README.md          # Day 01 session summary (LMS, SDLC, test cases, GDB)
│       └── factorial.c        # Day 01 — Factorial lab (bounds, abs(), unsigned long)
└── README.md
```

### Daily Practice Log

| Date | Notes & Code | Topics Covered |
| :--- | :--- | :--- |
| Dec 07 | [Day 01 Notes](Daily/Dec07_Introduction/README.md) · [`factorial.c`](Daily/Dec07_Introduction/factorial.c) | LMS & Linux/GCC setup, industry vs. academics & full SDLC, boundary/equivalence test case design, and live GDB debugging (`-g`, `break`, `next`, `step`, `print`, fixing loop, negative input via `abs()`, and overflow via `unsigned long`) |

---

## Building & Running Code

Compile individual exercises with strict warnings enabled:

```bash
# Standard strict compilation
gcc -std=c17 -Wall -Wextra -Werror -O2 -o app path/to/file.c
./app

# Debug build with AddressSanitizer & UndefinedBehaviorSanitizer
gcc -std=c17 -g -O1 -Wall -Wextra -fsanitize=address,undefined -o app path/to/file.c
./app
```

---

## Detailed Curriculum & Progress Tracker

> **Legend:** ✅ Completed · 🔄 In Progress · ⬜ Not Started

### Part 1: C Programming Foundations
*ISO C standards evolution, compilation & linking pipeline, ELF binaries, data types, operators, control flow, state machines, and modular design.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| 🔄 | 1 | [Mod 1: Intro to C & Software Dev](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/100/) | Article / Guide | 45 mins |
| ⬜ | 2 | [Mod 2: Compilation & Build Process](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/101/) | Article / Guide | 60 mins |
| ⬜ | 3 | [Mod 3: C Data Types & Variables](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/102/) | Article / Guide | 50 mins |
| ⬜ | 4 | [Mod 4: Operators & Expressions](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/103/) | Article / Guide | 45 mins |
| ⬜ | 5 | [Mod 5: Control Flow & State Machines](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/104/) | Article / Guide | 55 mins |
| ⬜ | 6 | [Mod 6: Functions & Modular Design](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/105/) | Article / Guide | 50 mins |

### Part 2: Memory & Data Structures
*Pointer memory architecture, pointer arithmetic, arrays, function pointers & callbacks, struct alignment/bitfields, and deterministic custom allocators.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 7 | [Mod 7: Pointers & Memory Architecture](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/106/) | Article / Guide | 60 mins |
| ⬜ | 8 | [Mod 8: Pointer Arithmetic & Arrays](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/107/) | Article / Guide | 55 mins |
| ⬜ | 9 | [Mod 9: Function Pointers & Callbacks](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/108/) | Article / Guide | 50 mins |
| ⬜ | 10 | [Mod 10: Structures, Alignment & Bitfields](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/109/) | Article / Guide | 60 mins |
| ⬜ | 11 | [Mod 11: Dynamic Memory & Allocators](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/110/) | Article / Guide | 65 mins |

### Part 3: Advanced C Programming
*Preprocessor metaprogramming & X-Macros, `const`/`volatile`/`restrict` qualifiers & storage classes, inline assembly, GNU C extensions, and compiler LTO optimizations.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 12 | [Mod 12: Preprocessor Metaprogramming & X-Macros](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/111/) | Article / Guide | 55 mins |
| ⬜ | 13 | [Mod 13: Type Qualifiers & Storage Classes](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/112/) | Article / Guide | 50 mins |
| ⬜ | 14 | [Mod 14: Inline Assembly & Hardware Control](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/113/) | Article / Guide | 60 mins |
| ⬜ | 15 | [Mod 15: GNU C Extensions & Attributes](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/114/) | Article / Guide | 50 mins |
| ⬜ | 16 | [Mod 16: Compiler Optimizations & LTO](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/115/) | Article / Guide | 55 mins |

### Part 4: Linux & Engineering Tools
*Production build systems with Make & CMake, GDB debugging & core dump forensics, Valgrind/ASan/UBSan sanitizers, Cppcheck/Clang-Tidy static analysis, and Linux `perf` profiling.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 17 | [Mod 17: Build Systems (Make & CMake)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/116/) | Article / Guide | 60 mins |
| ⬜ | 18 | [Mod 18: GDB Debugging & Core Dumps](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/117/) | Article / Guide | 65 mins |
| ⬜ | 19 | [Mod 19: Valgrind & Sanitizers (ASan/UBSan)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/118/) | Article / Guide | 50 mins |
| ⬜ | 20 | [Mod 20: Static Analysis (Cppcheck & Clang-Tidy)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/119/) | Article / Guide | 45 mins |
| ⬜ | 21 | [Mod 21: Linux Profiling & perf](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/120/) | Article / Guide | 55 mins |

### Part 5: Testing & QA Engineering
*Unit testing C modules with Unity & CMock, hardware & HAL mocking strategies, `gcov`/`lcov` coverage instrumentation, and automated CI/CD pipelines for embedded C.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 22 | [Mod 22: Unit Testing with Unity & CMock](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/121/) | Article / Guide | 55 mins |
| ⬜ | 23 | [Mod 23: Mocking Hardware & HAL](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/122/) | Article / Guide | 50 mins |
| ⬜ | 24 | [Mod 24: Code Coverage (gcov & lcov)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/123/) | Article / Guide | 45 mins |
| ⬜ | 25 | [Mod 25: CI/CD Pipelines for Embedded C](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/124/) | Article / Guide | 50 mins |

### Part 6: Linux System Programming
*POSIX file descriptors and low-level I/O, scalable event multiplexing with `epoll`, process lifecycle & IPC, POSIX threads, mutexes/synchronization, signals/timers, and binary network sockets.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 26 | [Mod 26: File Descriptors & POSIX I/O](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/125/) | Article / Guide | 55 mins |
| ⬜ | 27 | [Mod 27: Scalable I/O with epoll](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/126/) | Article / Guide | 60 mins |
| ⬜ | 28 | [Mod 28: Process Lifecycle & IPC (Pipes, Shared Memory)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/127/) | Article / Guide | 60 mins |
| ⬜ | 29 | [Mod 29: POSIX Threads & Multithreading](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/128/) | Article / Guide | 55 mins |
| ⬜ | 30 | [Mod 30: Thread Synchronization & Mutexes](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/129/) | Article / Guide | 60 mins |
| ⬜ | 31 | [Mod 31: POSIX Signals & Real-Time Timers](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/130/) | Article / Guide | 50 mins |
| ⬜ | 32 | [Mod 32: Sockets & Binary Protocols](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/131/) | Article / Guide | 60 mins |

### Part 7: Embedded C & Firmware
*Memory-mapped I/O & peripheral registers, GNU linker scripts & memory maps, startup code & reset sequences, ARM Cortex-M interrupts/NVIC concurrency, and FreeRTOS fundamentals.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 33 | [Mod 33: Memory-Mapped I/O & Registers](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/132/) | Article / Guide | 65 mins |
| ⬜ | 34 | [Mod 34: Linker Scripts & Memory Maps](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/133/) | Article / Guide | 60 mins |
| ⬜ | 35 | [Mod 35: Startup Code & Reset Sequence](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/134/) | Article / Guide | 55 mins |
| ⬜ | 36 | [Mod 36: Interrupts, NVIC & Concurrency](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/135/) | Article / Guide | 65 mins |
| ⬜ | 37 | [Mod 37: RTOS Fundamentals & FreeRTOS](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/136/) | Article / Guide | 70 mins |

### Part 8: Secure C Programming
*Safety-critical MISRA C:2012 compliance, CERT C secure coding standards, integer/buffer hazard mitigation, and defensive firmware engineering.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 38 | [Mod 38: MISRA C:2012 Compliance](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/137/) | Article / Guide | 60 mins |
| ⬜ | 39 | [Mod 39: CERT C & Defensive Coding](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/138/) | Article / Guide | 55 mins |

### Part 9: Software Architecture
*Layered HAL & device driver separation, object-oriented interfaces & vtables in C, and decoupled publish-subscribe event-driven runtimes.*

| Status | # | Lesson | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 40 | [Mod 40: Layered HAL & Device Driver Design](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/139/) | Article / Guide | 60 mins |
| ⬜ | 41 | [Mod 41: OOP Patterns & Interfaces in C](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/140/) | Article / Guide | 55 mins |
| ⬜ | 42 | [Mod 42: Event-Driven & Pub/Sub Runtimes](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/141/) | Article / Guide | 55 mins |

### Part 10: Capstone Projects
*Eight end-to-end production engineering capstones spanning bare-metal firmware, deterministic memory management, RTOS internals, safety-critical compliance, diagnostics, and high-concurrency networking.*

| Status | # | Capstone Project | Type | Duration |
| :---: | :---: | :--- | :--- | :---: |
| ⬜ | 43 | [Project 1: Bare-Metal Bootloader (CRC32)](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/142/) | Hands-on Lab | 90 mins |
| ⬜ | 44 | [Project 2: Deterministic Memory Pool Allocator](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/143/) | Hands-on Lab | 90 mins |
| ⬜ | 45 | [Project 3: DMA Serial Protocol Engine](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/144/) | Hands-on Lab | 90 mins |
| ⬜ | 46 | [Project 4: Preemptive Cooperative RTOS Kernel](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/145/) | Hands-on Lab | 120 mins |
| ⬜ | 47 | [Project 5: Embedded CLI Shell with Tab Completion](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/146/) | Hands-on Lab | 80 mins |
| ⬜ | 48 | [Project 6: MISRA-Compliant Sensor Fusion Pipeline](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/147/) | Hands-on Lab | 90 mins |
| ⬜ | 49 | [Project 7: Post-Mortem Crash Dump Diagnostic Engine](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/148/) | Hands-on Lab | 90 mins |
| ⬜ | 50 | [Project 8: POSIX Non-Blocking epoll Network Daemon](https://www.aclnexus.com/lms/courses/professional-c-programming/lessons/149/) | Hands-on Lab | 100 mins |

---

## Toolchain & Reference Stack

- **Compilers:** GCC / Clang (`-std=c17`, `-Wall -Wextra -Werror`, `-flto`)
- **Build Systems:** GNU Make, CMake
- **Debugging & Analysis:** GDB, Valgrind, ASan / UBSan, Cppcheck, Clang-Tidy, Linux `perf`
- **Testing & Coverage:** Unity, CMock, `gcov`, `lcov`
- **Standards & Firmware:** POSIX, ARM Cortex-M, FreeRTOS, MISRA C:2012, CERT C
