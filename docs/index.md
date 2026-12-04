---
title: Formula Calculator — Software Requirements Specification
---

# Formula Calculator — Software Requirements Specification

Laboratory work 4 · Variant 4

## 1. Purpose

This specification defines the requirements for a command-line calculator that evaluates the piecewise expression assigned in Variant 4 over a range of integer values. It is intended for the student using the calculator and for the developer maintaining and testing it.

### 1.1 Definitions

| Term | Meaning |
| --- | --- |
| `x_start`, `x_end` | First argument and inclusive limit of the range |
| `step` | Change in the argument between successive evaluations |
| `n` | Integer parameter that determines the number of terms or factors |
| `x`, `y` | Current argument and the corresponding result |

### 1.2 System overview

The user supplies four parameters from the keyboard or a text file. The calculator evaluates the expression across the range, displays one result per argument and can export the results to a text file. The user can enter new parameters and run another calculation during the same session.

### 1.3 References

- Karina Melnyk, *Methodical Recommendation to Software Engineering Laboratory Practice*, NTU “KhPI”, 2026, Table 1.1 and Laboratory 4, pp. 51–54.
- Laboratory 2, *Coding of Domain*, and Laboratory 3, *Planning of System Activities*. [Previous reports](https://github.com/Sinfolke/software-engineering-labs/tree/main/Report)
- [Calculator source](https://github.com/Sinfolke/software-engineering-labs/tree/main/src) and [Lab 4 tracking issue](https://github.com/Sinfolke/software-engineering-labs/issues/8).

## 2. Overall description

### 2.1 Product perspective

The calculator runs as a standalone console program. Its interfaces are the terminal for keyboard input and messages, and the local file system for import and export. The calculator operates offline and uses neither a database nor a communication interface. Results are held in memory for the session. Memory use grows with the number of results.

### 2.2 Design and operational constraints

The application is written in C++20 and built with CMake 3.16 or later. It is run interactively by one user. File operations depend on the current working directory for relative paths and on the user's file permissions. The user must recalculate after changing parameters before exporting results for the new range.

### 2.3 Product functions

The program accepts and validates input, evaluates Variant 4, displays and saves results, and accepts new input without requiring a restart. It reports problems with invalid input and inaccessible files.

### 2.4 User characteristics

The user should be able to operate a terminal, enter integer parameters and locate a text file. Menu choices and field prompts guide the user through the operations.

### 2.5 Assumptions and dependencies

Input values must fit the program's signed integer parameter type. The implementation reserves its maximum signed integer value as an internal marker for missing input. Results use double-precision floating-point arithmetic. Large ranges or values of `n` can exceed practical run-time, memory or numeric limits.

## 3. Specific requirements

### 3.1 External interfaces

| Interface | Format or operation |
| --- | --- |
| Input menu | Option 1 reads a file and option 2 starts keyboard input. |
| Main menu | Option 1 calculates, option 2 exports, and option 3 accepts new input. |
| Exit and cancellation | Option 0 exits from the menus. At a file-path prompt, entering `0` cancels the file operation. |
| Input file | Exactly four base-10 integers separated by whitespace, in the order `x_start x_end step n`. |
| Console result | One line per calculated argument in the form `x: <value>; y: <value>`. |
| Output file | One line per calculated argument in the form `<x> <y>`. The user supplies the destination path. |

### 3.2 Functional requirements

- **FR-01 — Read keyboard input.** The calculator shall prompt for `step`, `n`, `x_start` and `x_end`. It shall require a positive step and allow the user to correct an invalid range.
- **FR-02 — Read file input.** The calculator shall accept four integers in the specified format and reject missing, extra, malformed or out-of-range tokens. The file interface shall accept positive and negative steps.
- **FR-03 — Validate parameters.** The calculator shall require `n ≥ 2` and a nonzero step. It shall require `x_start ≤ x_end` for a positive step and `x_start ≥ x_end` for a negative step. Equal endpoints produce one result.
- **FR-04 — Traverse the range.** The calculator shall start at `x_start` and advance by `step` in the selected direction. It shall include `x_end` if the sequence reaches it and stop before passing it.
- **FR-05 — Evaluate Variant 4.** For every argument in the range, the calculator shall apply the branch of the expression specified below. Zero uses the nonnegative branch.
- **FR-06 — Display results.** The calculator shall display the argument and result for each evaluation in traversal order.
- **FR-07 — Export results.** Once the user has calculated the range, the calculator shall write the results to the chosen text file in traversal order. It shall report a file open or write error if one is detected.
- **FR-08 — Repeat or exit.** The calculator shall let the user enter a new parameter set after a run and exit from a menu.

**Variant 4 expression**

| Condition | Expression |
| --- | --- |
| x < 0 | y = ∑ (x + i)² + 5x, summing over i = 1, …, n |
| x ≥ 0 | y = ∏ᵢ ∏ⱼ [i + x²/(i + j) − 3j], with i = 0, …, n and j = 1, …, n − 1 |

The denominator `i + j` is at least 1 for every factor. For example, with `n = 2`, the calculator returns `−9` at `x = −2` and `−6` at `x = 0`.

### 3.3 Performance and capacity

For `m` evaluated arguments, a run stores `m` results. Each negative argument requires `n` terms. Each nonnegative argument requires `(n + 1)(n − 1)` factors. The assignment specifies no response-time or memory target.

### 3.4 Logical data storage

The input and output are independent plain-text files. The calculator keeps the current parameters and calculated values in memory. Exporting the results is the only way to retain them after exit.

### 3.5 Software system attributes

| Attribute | Requirement or constraint |
| --- | --- |
| Reliability | Validate parameters before evaluation, display input errors and report failures when opening or writing files. |
| Availability | Operate locally whenever the executable, terminal and required files are available. |
| Security | Use the executing user's file permissions. Export to an existing writable file replaces its contents. |
| Maintainability | Keep the formula evaluation in a separate source module from menu handling and file operations. |
| Portability | Build with a C++20 compiler and CMake. Console clearing depends on the operating system. |

### 3.6 Operating environment

The user needs a computer capable of running the compiled C++ executable, a terminal and keyboard, and access to local storage for file operations.
