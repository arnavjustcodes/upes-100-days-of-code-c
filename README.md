# UPES 100 Days of Code — C

Beginner-friendly, tested C solutions for the [UPES Basic Coding with C question bank](https://maitysoumik.github.io/basic-coding-with-c/). The upstream bank has 100 questions and its schedule specifies two per day, so this repository covers **Days 1–50**.

## Layout

Each `Day_XXX/` folder has two self-contained programs, `qNNN.c`. Every question file includes the complete C implementation needed to compile and run that question; it does not import a shared solution file. The original problem statement is preserved in a leading comment.

## Build and run

```sh
gcc -std=c11 -Wall -Wextra -Werror Day_001/q001.c -o q001 -lm
printf '3 4\n' | ./q001
```

## Verification

Run `python3 tests/test_all.py` to compile every question and run its documented checks. The verification report is committed as `TEST_RESULTS.md`.

## Day map

| Days | Questions | Topics |
|---|---|---|
| 1–5 | Q1–Q10 | Input, arithmetic and output |
| 6–13 | Q11–Q25 | Conditionals and switch |
| 14–23 | Q26–Q45 | Loops and number logic |
| 24–28 | Q46–Q55 | Nested loops and patterns |
| 29–35 | Q56–Q70 | One-dimensional arrays |
| 36–40 | Q71–Q80 | Matrices |
| 41–50 | Q81–Q100 | Strings |

The upstream source has no Q101+; this repository deliberately does not fabricate extra challenge questions.
