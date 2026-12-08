# SPC – Structured Programming Concepts (C)

Practical programs for **Structured Programming Concepts (26CSE0105)**, written in C.
Semester 1, B.E. Computer Science and Engineering, Chitkara University.

**Author:** Armaan Sharma

**Progress: 30 / 30 experiments done**

---

## How to compile and run

You need the GCC compiler. Open a terminal in the `Practicals` folder first (`cd Practicals`).

```bash
gcc 01_hello_world.c -o 01_hello_world
./01_hello_world
```

On Windows, run `01_hello_world.exe` instead of `./01_hello_world`.

Experiment 09 uses `sqrt()`, so add `-lm`:

```bash
gcc 09_equations.c -o 09_equations -lm
```

---

## Experiments

✅ = done

| No. | Experiment | File | Status |
|-----|------------|------|--------|
| 1 | Hello, World! program | [01_hello_world.c](Practicals/01_hello_world.c) | ✅ |
| 2 | Print "Hello, C!" with comments | [02_hello_c.c](Practicals/02_hello_c.c) | ✅ |
| 3 | Macros and preprocessor directives (`#define`) | [03_define.c](Practicals/03_define.c) | ✅ |
| 4 | Input name, age and marks in three subjects | [04_marks_threesubjects.c](Practicals/04_marks_threesubjects.c) | ✅ |
| 5 | Variables, constants and scope | [05_variable_declaration.c](Practicals/05_variable_declaration.c) | ✅ |
| 6 | Data types, type modifiers and `sizeof()` | [06_data_type_modifier_sizeof.c](Practicals/06_data_type_modifier_sizeof.c) | ✅ |
| 7 | All types of operators | [07_operators.c](Practicals/07_operators.c) | ✅ |
| 8 | Ternary operator and type casting | [08_ternary_typecasting.c](Practicals/08_ternary_typecasting.c) | ✅ |
| 9 | Evaluate equations (V, S, T, H) | [09_equations.c](Practicals/09_equations.c) | ✅ |
| 10 | Grades using if-else ladder and switch remarks | [10_ifelseif_grades.c](Practicals/10_ifelseif_grades.c) | ✅ |
| 11 | Sum of first n natural numbers (while loop) | [11_sum_natural_while.c](Practicals/11_sum_natural_while.c) | ✅ |
| 12 | Armstrong number (for loop) | [12_armstrong_number.c](Practicals/12_armstrong_number.c) | ✅ |
| 13 | Count digits and reverse a number | [13_reverse_number.c](Practicals/13_reverse_number.c) | ✅ |
| 14 | Fibonacci series | [14_fibonacci.c](Practicals/14_fibonacci.c) | ✅ |
| 15 (a) | Vowel or consonant (switch) | [15_a_switch_vowel.c](Practicals/15_a_switch_vowel.c) | ✅ |
| 15 (b) | Positive, negative or zero (switch) | [15_b_switch_positive_negative_zero.c](Practicals/15_b_switch_positive_negative_zero.c) | ✅ |
| 16 (a) | Left-aligned star triangle | [16_a_loop_rightangled_stars_left.c](Practicals/16_a_loop_rightangled_stars_left.c) | ✅ |
| 16 (b) | Right-aligned star triangle | [16_b_loop_rightangled_stars_right.c](Practicals/16_b_loop_rightangled_stars_right.c) | ✅ |
| 17 | Number pattern (multiplication table) | [17_loop_number_pattern.c](Practicals/17_loop_number_pattern.c) | ✅ |
| 18 (a) | First 10 Fibonacci numbers | [18_a_loop_fibonacci_pattern.c](Practicals/18_a_loop_fibonacci_pattern.c) | ✅ |
| 18 (b) | Sum of even numbers till N | [18_b_loop_sumofevennumbers.c](Practicals/18_b_loop_sumofevennumbers.c) | ✅ |
| 18 (c) | `break`, `continue` and `goto` in a loop | [18_c_loop_break_goto_continue.c](Practicals/18_c_loop_break_goto_continue.c) | ✅ |
| 19 | Prime numbers between two limits (function) | [19_function_prime_interval.c](Practicals/19_function_prime_interval.c) | ✅ |
| 20 | Functions: factorial, prime check, swap | [20_function_factorial_prime_swap.c](Practicals/20_function_factorial_prime_swap.c) | ✅ |
| 21 | Storage classes: auto, static, register, extern | [21_storageclasses.c](Practicals/21_storageclasses.c) | ✅ |
| 22 (a) | Marks of students: total, average, highest, lowest | [22_a_marks_analysis.c](Practicals/22_a_marks_analysis.c) | ✅ |
| 22 (b) | Matrix addition (2D array) | [22_b_matrix_addition_2darray.c](Practicals/22_b_matrix_addition_2darray.c) | ✅ |
| 23 | Find duplicates in an array | [23_array_find_duplicate.c](Practicals/23_array_find_duplicate.c) | ✅ |
| 24 | Matrix multiplication | [24_multiD_matrix_multiply.c](Practicals/24_multiD_matrix_multiply.c) | ✅ |
| 25 | Transpose of a matrix | [25_array_matrix_transpose.c](Practicals/25_array_matrix_transpose.c) | ✅ |
| 26 | Structure for student details (array of structures) | [26_structure_student_details.c](Practicals/26_structure_student_details.c) | ✅ |
| 27 | Add two distances (inch and feet) using structures | [27_structure_distance.c](Practicals/27_structure_distance.c) | ✅ |
| 28 | Add two complex numbers using structures | [28_structure_complex.c](Practicals/28_structure_complex.c) | ✅ |
| 29 | Information of five employees (array of structure and array within structure) | [29_structure_employees.c](Practicals/29_structure_employees.c) | ✅ |
| 30 | Menu-driven program using string functions | [30_string_functions_menu.c](Practicals/30_string_functions_menu.c) | ✅ |

---

## Topics covered

Input/output, data types, operators, decision making, loops, patterns, functions, storage classes, arrays, matrices, structures and strings.

## Notes

- Experiments 8, 10, 11, 12, 13, 15, 20 and 26 check their input and print a message for invalid values; the other programs assume valid input.
- Experiment 30 uses `strrev()`, which is available with MinGW (GCC on Windows) but is not part of standard C, so it will not compile on Linux or macOS.
- Programs are numbered in the order of the practical file.
