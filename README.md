# String-Matching-Algorithms
Implementation of Linear and Circular Pattern Matching using KMP Algorithm, with a study of Rabin-Karp Algorithm in C.
# String Matching Algorithms

This repository contains my Algorithm Lab 04 implementation of string matching algorithms using C.

## Experiment Name
String Matching Using KMP and Rabin-Karp Algorithms.

## Algorithms Covered

### 1. Knuth-Morris-Pratt (KMP)
- Linear Pattern Matching
- Circular Pattern Matching
- LPS (Longest Prefix Suffix) Array

### 2. Rabin-Karp Algorithm
- Working principle of hashing
- Rolling hash technique
- Time complexity analysis

## Technologies Used
- Language: C
- Compiler: GCC

## Input Format

The program reads the text and pattern from `input.txt`.

Example:
```text
ATATAT ATA
```

## Sample Output

```text
Text: ATATAT
Pattern: ATA
Linear Matching: 0 2
Circular Matching: 0 2 4
```

## Complexity Analysis

| Algorithm | Time Complexity |
|---|---|
| LPS Construction | O(M) |
| Linear KMP | O(N + M) |
| Circular KMP | O(N + M) |
| Rabin-Karp Average | O(N + M) |
| Rabin-Karp Worst | O(N × M) |

## How to Run

1. Clone the repository.
2. Open the project folder.
3. Compile the C file.
4. Run the program.

```bash
gcc main.c -o main
./main
```

Make sure `input.txt` is in the same directory as the executable.

## Author

**Fahim Hasan**

GitHub: [fahim709](https://github.com/fahim709)
