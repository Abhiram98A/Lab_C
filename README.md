# Lab_C - C Programming Lab Exercises

This repository contains C programming exercises completed during lab sessions. The exercises are organized into eighteen tasks, each focusing on different fundamental concepts of C programming.

## Repository Structure

```
Lab_C/
├── Task1/  - Basic I/O, Format Specifiers & Arithmetic Operations
├── Task2/  - Conditional Statements (if-else)
├── Task3/  - Decision Making (if-else-if, nested if, switch-case)
├── Task4/  - Loops (while, for, do-while) & Problem Solving
├── Task5/  - Functions & Pattern Printing
├── Task6/  - Pointers
├── Task7/  - Recursion
├── Task8/  - Arrays
├── Task9/  - Searching (Linear & Binary Search)
├── Task10/ - Sorting (Bubble, Selection, Insertion)
├── Task11/ - Arrays & Pointers, Dynamic Memory
├── Task12/ - Strings
├── Task13/ - Structures, Unions & Command-Line Arguments
├── Task14/ - File Handling
├── Task15/ - Strong Numbers, Recursion (Fibonacci, GCD & LCM)
├── Task16/ - Recursion (Power, Product), Number Printing, Towers of Hanoi
├── Task17/ - 2's Complement, Recursion & Array Problems
├── Task18/ - String Problems
```

---

## Task 1: Basic I/O, Format Specifiers & Arithmetic Operations

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T1a.c` | **Format Specifiers Demo** | `%d`, `%hd`, `%ld`, `%f`, `%lf`, `%c`, ASCII values |
| `T1b.c` | **Simple & Compound Interest Calculator** | `scanf`, `printf`, `math.h` (`pow`), financial formulas |
| `T1c.c` | **Multiplication Table (First 3 Rows)** | User input, formatted output, basic arithmetic |
| `T1d.c` | **Temperature Converter (Celsius ↔ Fahrenheit)** | Formula implementation, floating-point precision |

### Sample Outputs
```bash
# T1a.c
The sum of 125 and 65 is 190
The sum of short 6 and long 256787 is 256793
The area of circle with radius 5.60 is 98.5200
The character is A and its ASCII value is 65

# T1b.c
Enter principal amount: 20000
Enter rate of interest: 4
Enter time in years: 3
Simple Interest: 2400.00
Total amount after simple interest: 22400.00
Compound Interest: 25971.20
Total amount after compound interest: 45971.20
```

---

## Task 2: Conditional Statements (if-else)

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T2a.c` | **Even/Odd Number Check** | Modulo operator (`%`), basic if-else |
| `T2b.c` | **Max & Min of Three Numbers** | Sequential comparison, multiple if statements |
| `T2c.c` | **Positive/Negative/Zero Check** | if-else-if ladder, boundary conditions |
| `T2d.c` | **Divisibility Check** | Modulo operator, division-by-zero handling |

### Sample Outputs
```bash
# T2a.c
Enter a number: 13
13 is an odd number.

# T2b.c
Enter three numbers: 5 10 3
Maximum number: 10
Minimum number: 3

# T2d.c
Enter a number: 10
Enter a divisor: 3
10 is not divisible by 3.
```

---

## Task 3: Advanced Decision Making

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T3a.c` | **CGPA Grade Calculator** | if-else-if ladder, range checking, input validation |
| `T3b.c` | **Largest of Three (Nested if-else)** | Nested conditional statements, float comparison |
| `T3c.c` | **Day of Week (Switch-Case)** | `switch` statement, `break`, `default` case |
| `T3d.c` | **Simple Calculator (Switch-Case)** | Switch on char operator, division/modulo by zero handling |

### Grade Mapping (T3a.c)
| CGPA Range | Grade |
|------------|-------|
| 9.0 – 10.0 | A |
| 8.0 – 8.99 | A+ |
| 7.0 – 7.99 | B+ |
| 6.0 – 6.99 | B |
| 5.0 – 5.99 | C |
| 4.0 – 4.99 | D |
| 0.0 – 3.99 | F |
| < 0 or > 10 | Invalid |

### Sample Outputs
```bash
# T3a.c
Enter the student's CGPA (between 0 and 10): 8.5
Grade: A+

# T3c.c
Enter a number (1-7) to get the corresponding day of the week: 3
Day 3: Wednesday

# T3d.c
Enter two integers: 10 2
Enter an operator (+, -, *, /, %): /
Result: 10 / 2 = 5
```

---

## Task 4: Loops & Problem Solving

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T4a.c` | **Armstrong Number Check** | `while` loop, digit extraction, cubic sum |
| `T4b.c` | **Digit Sum & Palindrome Check** | `for` loop, digit reversal, palindrome logic |
| `T4c.c` | **Digit Frequency Counter** | Array as frequency map, `while` loop, negative handling |
| `T4d.c` | **GCD (Euclidean Algorithm)** | `while` loop, modulo arithmetic, absolute values |
| `T4e.c` | **Fibonacci Sequence Generator** | `for` loop, `long long`, iterative approach |
| `T4f.c` | **Prime Numbers up to N** | Nested `for` loops, divisor counting, optimization basics |
| `T4g.c` | **Menu-Driven Calculator** | `do-while` loop, continuous operation, user choice |

### Sample Outputs
```bash
# T4a.c
Enter a number: 153
153 is an Armstrong number.

# T4b.c
Enter a number: 121
The sum of the digits of 121 is 4
The Number 121 is a palindrome

# T4c.c
Enter an integer: 1220450
Digit    Frequency
0        2
1        1
2        2
4        1
5        1

# T4d.c
Enter two integers: 48 18
GCD of 48 and 18 = 6

# T4e.c
Enter the number of terms: 10
Fibonacci sequence: 0 1 1 2 3 5 8 13 21 34

# T4f.c
Enter the value of n: 20
Prime numbers between 1 and 20: 2 3 5 7 11 13 17 19

# T4g.c
Enter expression (operand1 operator operand2): 5 + 3
Result: 5.00 + 3.00 = 8.00
Do you want to continue? (y/n): n
Exiting calculator. Goodbye!
```

---

## Task 5: Functions & Pattern Printing

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T5a.c` | **Binary Equivalent (0-255)** | Function design, bitwise logic, input validation, while loop |
| `T5b.c` | **Diamond Number Pattern (Fixed 9 Rows)** | Nested loops, pattern logic, symmetric output |
| `T5c.c` | **Left-Aligned Number Pyramid** | User input validation, nested loops, triangular pattern |
| `T5d.c` | **Diamond Number Pattern (User n<10)** | Input validation, symmetric diamond, ascending/descending loops |
| `T5e.c` | **Pyramid Number Pattern (User n<10)** | Input validation, centered pyramid, ascending/descending halves |

### Sample Outputs
```bash
# T5a.c
Enter a number between 0 and 255: 13
1011

# T5b.c
        1
       123
      12345
     1234567
    123456789
     1234567
      12345
       123
        1

# T5c.c
Enter a positive number (<10): 4
1
12
123
1234

# T5d.c
Enter a positive number (<10): 4
   1
  121
 12321
1234321
 12321
  121
   1

# T5e.c
Enter a positive number (<10): 4
   1
  121
 12321
1234321
```

---

## Task 6: Pointers

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T6a.c` | **Function Types Demo** | Four function type combinations (params/return), modular design |
| `T6b.c` | **Sine Series Approximation** | Function decomposition, math.h, factorial, Taylor series |
| `T6c.c` | **Pointer Arithmetic** | Array-pointer equivalence, pointer increment, dereferencing |
| `T6d.c` | **Swap Using Pointers** | Pass-by-reference simulation, pointer parameters, memory manipulation |

### Sample Outputs
```bash
# T6a.c
add(3,5) = 8
Sum = 8
Constant = 42
Hello!

# T6b.c
sin(1.00) approx = 0.8415

# T6c.c
Pointer arithmetic demo:
*(p + 0) = 10
*(p + 1) = 20
*(p + 2) = 30
*(p + 3) = 40
p[2] = 30
After p++, *p = 20

# T6d.c
Before: x=5, y=10
After: x=10, y=5
```

---

## Task 7: Recursion

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T7a.c` | **Factorial (Recursive & Non-recursive)** | Recursion with base case, iterative loop, user choice via `switch`, `unsigned long long` |
| `T7b.c` | **Fibonacci Series (Recursive & Non-recursive)** | Recursive term function, iterative generation, user choice via `switch` |

### Sample Outputs
```bash
# T7a.c
Enter a non-negative integer (0 to 20): 5
Choose the method (1 - Recursive, 2 - Non-recursive): 1
Factorial of 5 (recursive) = 120

# T7b.c
Enter the number of terms (1 to 40): 10
Choose the method (1 - Recursive, 2 - Non-recursive): 2
Fibonacci series (non-recursive): 0 1 1 2 3 5 8 13 21 34
```

---

## Task 8: Arrays

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T8a.c` | **Sum of Array Elements** | 1-D arrays, input validation, accumulation |
| `T8b.c` | **Minimum & Maximum of an Array** | Separate `findMin()` / `findMax()` functions, passing arrays to functions |
| `T8c.c` | **Matrix Transpose** | 2-D arrays, user-defined dimensions, nested loops |
| `T8d.c` | **Matrix Sum & Product** | `addMatrices()` / `multiplyMatrices()`, dimension compatibility checks |

### Sample Outputs
```bash
# T8a.c
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Sum of the elements = 150

# T8b.c
Enter the number of elements: 6
Enter 6 elements: 12 45 7 89 23 56
Minimum value = 7
Maximum value = 89

# T8c.c
Enter the number of rows and columns (max 10 each): 2 3
Enter the elements of the matrix:
1 2 3
4 5 6
Transpose of the matrix:
1   4
2   5
3   6

# T8d.c
Enter rows and columns of matrix A (max 10 each): 2 2
Enter rows and columns of matrix B (max 10 each): 2 2
Sum of the matrices:
6   8
10  12
Product of the matrices:
19  22
43  50
```

---

## Task 9: Searching

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T9a.c` | **Linear Search (Iterative & Recursive)** | Sequential search, recursion with index parameter, returns `-1` when not found |
| `T9b.c` | **Binary Search (Iterative & Recursive)** | Divide and conquer, sorted input, `low`/`high`/`mid` |

### Sample Outputs
```bash
# T9a.c
Enter the number of elements: 5
Enter 5 elements: 10 30 20 50 40
Enter the element to search: 50
Without recursion: 50 found at position 4
With recursion: 50 found at position 4

# T9b.c
Enter the number of elements: 7
Enter 7 elements in ascending order: 5 12 18 23 34 45 56
Enter the element to search: 20
Without recursion: 20 not found
With recursion: 20 not found
```

---

## Task 10: Sorting

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T10a.c` | **Bubble Sort** | Adjacent swaps, early exit when no swaps occur |
| `T10b.c` | **Selection Sort** | Minimum selection, one swap per pass |
| `T10c.c` | **Insertion Sort** | Key insertion, element shifting |

### Sample Outputs
```bash
# T10a.c / T10b.c / T10c.c (same input and output)
Enter the number of elements: 6
Enter 6 elements: 64 25 12 22 11 90
Sorted array: 11 12 22 25 64 90
```

---

## Task 11: Arrays and Pointers

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T11a.c` | **Read via Pointer, Display via Array** | `scanf("%d", ptr + i)`, array indexing |
| `T11b.c` | **Reverse Display Using a Pointer** | Pointer decrement, pointer comparison |
| `T11c.c` | **Swap Using Pointers** | Pass-by-reference with `int *` parameters |
| `T11d.c` | **Insert & Delete at a Position** | Array and size passed as pointers, element shifting, 1-based positions |
| `T11e.c` | **Dynamic List of Real Numbers** | `malloc`, `realloc`, `free`, NULL checks |

### Sample Outputs
```bash
# T11b.c
Enter the number of elements: 5
Enter 5 elements: 1 2 3 4 5
Array in reverse order: 5 4 3 2 1

# T11c.c
Enter two integers: 10 20
Before swapping: x = 10, y = 20
After swapping: x = 20, y = 10

# T11d.c
Enter the number of elements: 5
Enter 5 elements: 10 20 30 40 50
Enter the element to insert and its position: 25 3
Array after insertion: 10 20 25 30 40 50
Enter the position of the element to delete: 2
Array after deletion: 10 25 30 40 50

# T11e.c
Enter the size of the list: 3
Enter 3 real numbers: 1.5 2.5 3.5
Enter the new size of the list: 5
Enter 2 more real numbers: 4.5 5.5
Elements of the extended list: 1.50 2.50 3.50 4.50 5.50
Memory released.
```

---

## Task 12: Strings

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T12a.c` | **String Length, Reverse & Palindrome** | User-defined `myStrlen()`, `fgets`, reversing, case-sensitive palindrome check |
| `T12b.c` | **Read & Copy into a Dynamic String** | `readAndCopy()`, `malloc`, `strcpy`, multi-word input |
| `T12c.c` | **String Library Functions Demo** | `strlen`, `strcpy`, `strncpy`, `strcat`, `strcmp`, `strncmp`, `strchr`, `strrchr`, `strstr` |
| `T12d.c` | **Insert & Delete Substring** | `insertSubstring()` / `deleteChars()`, shifting characters, 1-based positions |

### Sample Outputs
```bash
# T12a.c
Enter a string: Hello World
Length of the string = 11
Reversed string = dlroW olleH
"Hello World" is not a palindrome.

# T12b.c
Enter a string: Hello World from C
Source string      : Hello World from C
Destination string : Hello World from C

# T12c.c
Enter the first string: banana
Enter the second string: ban
Enter a character to search for: a
1. strlen : length of "banana" = 6, length of "ban" = 3
5. strcmp : the first string is greater than the second string
7. strchr : first 'a' in the first string is at position 2
9. strstr : the second string is found in the first string at position 1

# T12d.c
Enter the main string: Hello World
Enter the sub-string to insert: Beautiful 
Enter the position to insert at: 7
String after insertion: Hello Beautiful World
Enter the position and number of characters to delete: 7 10
String after deletion: Hello World
```

---

## Task 13: Structures and Unions

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T13a.c` | **Complex Number Arithmetic** | `typedef struct`, functions returning structs, add / subtract / multiply |
| `T13b.c` | **Student Records with Nested Date** | Nested structures, `readStudent()`, array of structures, formatted table |
| `T13c.c` | **Union Demonstration** | `union` vs `struct` size, shared memory of members |
| `T13d.c` | **Command-Line Arguments** | `argc`, `argv`, `strtol` for validating integer arguments |

### Sample Outputs
```bash
# T13a.c
Enter the first complex number (real imaginary): 3 4
Enter the second complex number (real imaginary): 1 2
Sum        = 4.00 + 6.00i
Difference = 2.00 + 2.00i
Product    = -5.00 + 10.00i

# T13b.c
Roll No  Name                 Date of Birth
101      Ravi Kumar           15/08/2008
102      Anita Sharma         03/12/2007

# T13c.c
Size of union Data    = 20 bytes
Size of struct Record = 28 bytes
All members of a union share the same memory address.

# T13d.c
$ ./T13d hello 5 world 7
Program name: ./T13d
Number of arguments passed: 4
argv[1] = hello
argv[2] = 5
argv[3] = world
argv[4] = 7
Integer arguments found: 2, their sum = 12
```

---

## Task 14: Files

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T14a.c` | **Copy File in Uppercase** | `fopen`, `fgetc`, `fputc`, `toupper`, error handling |
| `T14b.c` | **Merge Two Files into a Third** | Sequential file copy, guard against overwriting input files |
| `T14c.c` | **Random Access on Files** | `fseek`, `ftell`, `rewind`, `fread`, `fwrite`, `SEEK_SET` / `SEEK_END` |

### Sample Outputs
```bash
# T14a.c  (input.txt contains: hello world)
Enter the source file name: input.txt
Enter the destination file name: output.txt
File copied successfully with lowercase characters converted to uppercase.
# output.txt now contains: HELLO WORLD

# T14b.c
Enter the first file name: file1.txt
Enter the second file name: file2.txt
Enter the name of the merged file: merged.txt
Files merged successfully into 'merged.txt'.

# T14c.c
File size = 40 bytes (10 records of 4 bytes each)
Enter the record number to read (1 to 10): 4
Record 4 = 40 (file position after reading = 16)
Enter a new value for record 4: 99
File contents after update: 10 20 30 99 50 60 70 80 90 100
Last record = 100
```

---

## Task 15: Strong Numbers & Recursion

A **strong number** is a number whose sum of the factorials of its digits equals the number itself (for example, 145 = 1! + 4! + 5!). Item (b) of the task sheet is this definition, so it is covered by `T15a.c`.

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T15a.c` | **Strong Numbers in an Interval** | `factorial()` and `isStrong()` functions, digit extraction, interval validation |
| `T15c.c` | **Fibonacci Series Using Recursion** | Recursive term function, series printed for n terms |
| `T15d.c` | **GCD & LCM Using Recursion** | Recursive Euclidean algorithm, `lcm = a / gcd * b` |

### Sample Outputs
```bash
# T15a.c
Enter the lower and upper limits of the interval: 1 50000
Strong numbers between 1 and 50000: 1 2 145 40585

# T15c.c
Enter the number of terms (1 to 40): 10
Fibonacci series: 0 1 1 2 3 5 8 13 21 34

# T15d.c
Enter two positive integers: 12 18
GCD of 12 and 18 = 6
LCM of 12 and 18 = 36
```

---

## Task 16: Recursion & Number Printing

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T16a.c` | **Exponentiation & Product Using Recursion** | `power()` and `product()` (repeated addition), base cases, negative multiplier |
| `T16b.c` | **Odd Numbers from 1 to N** | Loop with step 2, ascending output |
| `T16c.c` | **Print A to B (Ascending or Descending)** | Direction chosen by comparing A and B, inclusive range |
| `T16d.c` | **Towers of Hanoi** | Recursion with three rods, move counter passed by pointer |

### Sample Outputs
```bash
# T16a.c
Enter the base and a non-negative exponent: 2 10
2 ^ 10 = 1024
Enter two integers to multiply (second one between -10000 and 10000): 6 7
6 * 7 = 42

# T16b.c
Enter the value of N: 20
Odd numbers from 1 to 20: 1 3 5 7 9 11 13 15 17 19

# T16c.c
Enter two integers A and B: 7 3
Descending order: 7 6 5 4 3

# T16d.c
Enter the number of disks (1 to 10): 3
Move disk 1 from A to C
Move disk 2 from A to B
Move disk 1 from C to B
Move disk 3 from A to C
Move disk 1 from B to A
Move disk 2 from B to C
Move disk 1 from A to C
Total number of moves = 7
```

---

## Task 17: Recursion & Array Problems

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T17a.c` | **2's Complement of a Binary Number** | Binary string input, 1's complement, adding 1 with carry |
| `T17b.c` | **Sum of Natural Numbers Using Recursion** | `sum(n) = n + sum(n - 1)`, base case |
| `T17c.c` | **Remove Duplicates from an Array** | New array holds first occurrences, nested search |
| `T17d.c` | **Merge Two Arrays** | First array followed by the second, into a third array |
| `T17e.c` | **Common Elements Between Two Arrays** | Counts distinct values present in both arrays |
| `T17f.c` | **Swap Adjacent Odd Numbers** | Single left-to-right pass, each swapped pair skipped |
| `T17g.c` | **Subset Check for Arrays** | Every element of the second array must occur in the first |

### Sample Outputs
```bash
# T17a.c
Enter a binary number (up to 32 bits): 1011
Original number  : 1011
1's complement   : 0100
2's complement   : 0101

# T17b.c
Enter a positive integer (1 to 10000): 10
Sum of the first 10 natural numbers = 55

# T17c.c
Enter the number of elements: 8
Enter 8 elements: 1 2 2 3 4 4 5 1
New array without duplicates: 1 2 3 4 5

# T17d.c
Enter the sizes of the two arrays: 3 4
Enter 3 elements of the first array: 1 2 3
Enter 4 elements of the second array: 4 5 6 7
Merged array: 1 2 3 4 5 6 7

# T17e.c
Enter the sizes of the two arrays: 5 4
Enter 5 elements of the first array: 1 2 3 4 5
Enter 4 elements of the second array: 4 5 6 7
Number of common elements = 2
Common elements: 4 5

# T17f.c
Enter the number of elements: 6
Enter 6 elements: 1 3 4 5 7 8
Array after swapping: 3 1 4 7 5 8

# T17g.c
Enter the sizes of the first (main) and second arrays: 6 4
Enter 6 elements of the first array: 11 1 13 21 3 7
Enter 4 elements of the second array: 11 3 7 1
The second array is a subset of the first array.
```

---

## Task 18: String Problems

| File | Description | Key Concepts |
|------|-------------|--------------|
| `T18a.c` | **Maximum Occurring Character** | Frequency table, ties go to the character that appears first, spaces ignored |
| `T18b.c` | **Remove Duplicate Characters** | `seen[256]` table, in-place compaction, case-sensitive |
| `T18c.c` | **Smallest Window Containing All Characters of Another String** | Sliding window, character counts with multiplicity |
| `T18d.c` | **Reverse the Words in a String** | Scanning from the end, extra spaces collapsed |
| `T18e.c` | **Sort an Array of Names** | 2-D char array, case-insensitive comparison, bubble sort |

### Sample Outputs
```bash
# T18a.c
Enter a string: hello world
Maximum occurring character is 'l' (3 times)

# T18b.c
Enter a string: programming
String after removing duplicates: progamin

# T18c.c
Enter the main string: ADOBECODEBANC
Enter the string of characters to find: ABC
Smallest window: "BANC" (length 4)

# T18d.c
Enter a string: Welcome to C programming
String with words reversed: programming C to Welcome

# T18e.c
Enter the number of names: 5
Enter 5 names (one per line):
Ravi
Anita
Kiran
Bhanu
Charan
Names in sorted order:
Anita
Bhanu
Charan
Kiran
Ravi
```

---

## How to Compile and Run

### Using GCC (Linux/macOS/WSL)
```bash
# Compile a specific program
gcc Task1/T1a.c -o T1a
# Run
./T1a

# For programs using math.h (T1b.c)
gcc Task1/T1b.c -o T1b -lm
./T1b
```

### Using GCC (Windows MinGW)
```bash
gcc Task1/T1a.c -o T1a.exe
T1a.exe
```

### Compile All at Once
```bash
# Linux/macOS
for f in Task*/*.c; do
    base=$(basename "$f" .c)
    dir=$(dirname "$f")
    if grep -q "math.h" "$f"; then
        gcc "$f" -o "$base" -lm
    else
        gcc "$f" -o "$base"
    fi
done

# Windows PowerShell
Get-ChildItem Task*/*.c | ForEach-Object {
    $base = $_.BaseName
    if (Select-String "math.h" $_) {
        gcc $_.FullName -o $base -lm
    } else {
        gcc $_.FullName -o $base
    }
}
```

---

### Programs That Need Arguments or Files
```bash
# T13d.c takes command-line arguments
gcc Task13/T13d.c -o T13d
./T13d 10 20 30

# T14a.c and T14b.c read existing text files from the current directory
gcc Task14/T14a.c -o T14a
echo "hello world" > input.txt
./T14a

# T14c.c creates numbers.dat itself
gcc Task14/T14c.c -o T14c
./T14c
```

---

## Learning Progression

| Task | Focus Area | Difficulty |
|------|------------|------------|
| 1 | Fundamentals: I/O, data types, operators | Beginner |
| 2 | Basic conditionals, relational/logical operators | Beginner |
| 3 | Complex decision making, switch-case | Beginner-Intermediate |
| 4 | Loops, algorithms, problem solving | Intermediate |
| 5 | Functions, modular programming | Intermediate |
| 6 | Pointers, memory manipulation | Intermediate-Advanced |
| 7 | Recursion | Intermediate |
| 8 | Arrays, matrices | Intermediate |
| 9 | Searching algorithms | Intermediate |
| 10 | Sorting algorithms | Intermediate |
| 11 | Arrays with pointers, dynamic memory | Intermediate-Advanced |
| 12 | Strings and string manipulation | Intermediate-Advanced |
| 13 | Structures, unions, command-line arguments | Intermediate-Advanced |
| 14 | File handling, random access | Advanced |
| 15 | Functions and recursion (strong numbers, GCD/LCM) | Intermediate |
| 16 | Recursion (power, product, Towers of Hanoi) | Intermediate-Advanced |
| 17 | Bit manipulation, recursion, array algorithms | Intermediate-Advanced |
| 18 | String algorithms (sliding window, sorting, frequency tables) | Advanced |

---

## Notes

- All programs include sample input/output as comments at the end of each file
- Programs handle basic error cases (division by zero, invalid input, etc.)
- Code follows standard C99 conventions
- Each task builds upon concepts from previous tasks

---

## License

Educational repository for academic lab exercises.