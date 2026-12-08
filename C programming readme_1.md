# C Programming Lab Assignments

A collection of 22 foundational to intermediate C programming solutions completed at **Symbiosis Institute of Technology (SIT), Nagpur** (`2026-30-CSE-A`).

## 📋 Experiments Overview

| S.No | Experiment & Standardized File | Core Concepts & Technical Details |
| :--- | :--- | :--- |
| **01** | **Arithmetic Operations**<br>`01_arithmetic_operations.c` | Basic I/O (`scanf`, `printf`), integer arithmetic (`+`, `-`, `*`, `/`, `%`). |
| **02** | **Logical Operators**<br>`02_logical_operators.c` | Boolean logic (`&&`, `\|\|`, `!`), conditional `if-else` branching. |
| **03** | **Relational Operators**<br>`03_relational_operators.c` | Comparison operators (`<`, `<=`, `>`, `>=`, `==`, `!=`), ternary expressions. |
| **04** | **Greatest of Three Numbers**<br>`04_greatest_of_three.c` | Nested ternary conditional operator (`? :`) for multi-value comparison. |
| **05** | **Weekday Name Lookup**<br>`05_weekday_switch.c` | Multi-way branching with `switch-case` (`0–6`) and `default` validation. |
| **06** | **Range Boundary Check**<br>`06_range_check.c` | Inclusive interval validation (`num >= x && num <= y`). |
| **07** | **Quadratic Equation Roots**<br>`07_quadratic_roots.c` | Discriminant ($D = b^2 - 4ac$), `<math.h>` (`sqrt`, `fabs`), real vs. complex roots. |
| **08** | **Days in a Month**<br>`08_days_in_month.c` | `switch-case` control flow handling 30/31-day months, Feb (`28/29`), and invalid inputs. |
| **09** | **Sum of 5-Digit Number**<br>`09_sum_five_digits.c` | Input bounds validation ($10000 \le n \le 99999$), `while` loop with modulo/division extraction. |
| **10** | **Mean, Variance & Deviation**<br>`10_array_statistics.c` | 1D VLA arrays, statistical formulas ($\mu$, $\sigma^2$, $\sigma$), `pow()` and `sqrt()`. |
| **11** | **Sum of Positives & Negatives**<br>`11_array_pos_neg_sum.c` | Single-pass array/stream traversal, conditional accumulation. |
| **12** | **Matrix Transpose**<br>`12_matrix_transpose.c` | 2D square arrays, row-column index swapping (`mat[j][i]`). |
| **13** | **Lower Triangular Matrix**<br>`13_lower_triangular_matrix.c` | Square matrix validation ($r == c$), upper-diagonal zero check ($j > i$). |
| **14** | **String Concatenation**<br>`14_string_concat.c` | `<string.h>` library usage (`strcat()`), character buffer manipulation. |
| **15** | **String Copy**<br>`15_string_copy.c` | Scanset input (`%[^\n]`) for multi-word strings, `strcpy()`. |
| **16** | **String Comparison**<br>`16_string_compare.c` | Lexicographical comparison via `strcmp()` (`== 0`, `< 0`, `> 0`). |
| **17** | **Prime & Armstrong Check**<br>`17_prime_armstrong.c` | Modular functions, `<math.h>` (`sqrt`, `log10`, `pow`) for digit counting and divisor bounds. |
| **18** | **Fibonacci Series (Recursion)**<br>`18_fibonacci_recursion.c` | Tail-style recursive function calls with base case termination (`n <= 0`). |
| **19** | **Distance Addition (Structs)**<br>`19_distance_struct.c` | `struct` modeling (`feet`, `inch`), unit normalization ($12\text{ in} = 1\text{ ft}$). |
| **20** | **Student CGPA (Structs)**<br>`20_student_cgpa_struct.c` | `struct` with `fgets()`, 5.0-scale CGPA calculation, grade classification. |
| **21** | **Shared Memory with Unions**<br>`21_union_demo.c` | `union` memory layout demonstrating overlapping `int` members (`x` and `y`). |
| **24** | **Circle Area & Perimeter**<br>`24_circle_pointers.c` | Pass-by-reference using pointers (`float*`) to return multiple computed values ($\pi = 3.14$). |

## 🚀 Quick Start

```bash
# Compile any program (add -lm for math.h programs like Ex. 07, 10, 17)
gcc 07_quadratic_roots.c -o quad -lm

# Run the executable
./quad
```