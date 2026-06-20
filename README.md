# 🚀 100 Days of C Programming Challenge

A structured roadmap from **C basics → pointers → memory management → DSA → system-level programming**.


# 📘 PHASE 1 — C Fundamentals (Days 1–20)

---

# Day 1 — Reverse a String

## Problem

Write a function that reverses a string **without using `strrev()`**.

## Constraints

* String length ≤ 1000
* Must use iteration or recursion

## Starter Code

```c
#include <stdio.h>

void reverseString(char str[]) {
    // TODO
}

int main() {
    reverseString("hello");
    return 0;
}
```

## Test Cases

### Input

```txt
hello
```

### Output

```txt
olleh
```

---

# Day 2 — Palindrome Checker

## Problem

Check whether a string is a palindrome.

Ignore:

* spaces
* uppercase/lowercase differences

## Constraints

* String length ≤ 1000

## Starter Code

```c
#include <stdio.h>
#include <stdbool.h>

bool isPalindrome(char str[]) {
    // TODO
}

int main() {
    printf("%d\n", isPalindrome("Race Car"));
}
```

## Test Cases

### Input

```txt
Race Car
```

### Output

```txt
1
```

---

# Day 3 — FizzBuzz

## Problem

Print numbers from `1` to `n`.

Rules:

* multiples of 3 → `"Fizz"`
* multiples of 5 → `"Buzz"`
* multiples of both → `"FizzBuzz"`

## Constraints

* 1 ≤ n ≤ 10000

## Starter Code

```c
#include <stdio.h>

void fizzBuzz(int n) {
    // TODO
}

int main() {
    fizzBuzz(15);
}
```

## Expected Output

```txt
1
2
Fizz
4
Buzz
Fizz
7
8
Fizz
Buzz
11
Fizz
13
14
FizzBuzz
```

---

# Day 4 — Find Maximum in Array

## Problem

Return the maximum element in an integer array.

## Constraints

* Array length ≥ 1
* Numbers may be negative
* Do not use library max functions

## Starter Code

```c
#include <stdio.h>

int findMax(int arr[], int size) {
    // TODO
}

int main() {
    int arr[] = {1, 2, 10, -5, 20};
}
```

## Test Cases

### Input

```txt
[1, 2, 10, -5, 20]
```

### Output

```txt
20
```

---

# Day 5 — Factorial (Recursion)

## Problem

Write a recursive function to compute factorial.

## Constraints

* 0 ≤ n ≤ 15

## Starter Code

```c
#include <stdio.h>

int factorial(int n) {
    // TODO
}

int main() {
    printf("%d\n", factorial(5));
}
```

## Test Cases

### Input

```txt
5
```

### Output

```txt
120
```

---

# Day 6 — Count Vowels

## Problem

Count vowels in a string.

Vowels:

```txt
a e i o u
```

Ignore case.

## Constraints

* String length ≤ 1000

## Starter Code

```c
#include <stdio.h>

int countVowels(char str[]) {
    // TODO
}
```

## Test Cases

### Input

```txt
Hello World
```

### Output

```txt
3
```

---

# Day 7 — Sum of Digits

## Problem

Find the sum of digits of a positive integer.

## Constraints

* 0 ≤ n ≤ 10^9

## Starter Code

```c
#include <stdio.h>

int sumDigits(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
1234
```

### Output

```txt
10
```

---

# Day 8 — Prime Number Check

## Problem

Determine if a number is prime.

## Constraints

* 2 ≤ n ≤ 10^6

## Starter Code

```c
#include <stdbool.h>

bool isPrime(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
17
```

### Output

```txt
1
```

---

# Day 9 — Fibonacci Sequence

## Problem

Print the first `n` Fibonacci numbers.

## Constraints

* 1 ≤ n ≤ 40

## Starter Code

```c
#include <stdio.h>

void fibonacci(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
5
```

### Output

```txt
0 1 1 2 3
```

---

# Day 10 — Linear Search

## Problem

Search for a target value in an array.

Return:

* index if found
* `-1` otherwise

## Constraints

* Array length ≤ 10000

## Starter Code

```c
int linearSearch(int arr[], int size, int target) {
    // TODO
}
```

## Test Cases

### Input

```txt
arr = [1, 5, 7, 9]
target = 7
```

### Output

```txt
2
```

---

# Day 11 — Bubble Sort

## Problem

Sort an array using Bubble Sort.

## Constraints

* Array length ≤ 1000

## Starter Code

```c
void bubbleSort(int arr[], int size) {
    // TODO
}
```

## Test Cases

### Input

```txt
[5, 2, 8, 1]
```

### Output

```txt
[1, 2, 5, 8]
```

---

# Day 12 — Binary Search

## Problem

Implement Binary Search on a sorted array.

## Constraints

* Array must be sorted

## Starter Code

```c
int binarySearch(int arr[], int size, int target) {
    // TODO
}
```

## Test Cases

### Input

```txt
[1, 2, 3, 4, 5]
target = 4
```

### Output

```txt
3
```

---

# Day 13 — Reverse Array

## Problem

Reverse an integer array in-place.

## Constraints

* No extra array allowed

## Starter Code

```c
void reverseArray(int arr[], int size) {
    // TODO
}
```

## Test Cases

### Input

```txt
[1, 2, 3, 4]
```

### Output

```txt
[4, 3, 2, 1]
```

---

# Day 14 — Second Largest Element

## Problem

Find the second largest number in an array.

## Constraints

* Array length ≥ 2

## Starter Code

```c
int secondLargest(int arr[], int size) {
    // TODO
}
```

## Test Cases

### Input

```txt
[10, 5, 8, 20]
```

### Output

```txt
10
```

---

# Day 15 — Remove Duplicates

## Problem

Remove duplicates from a sorted array.

Return new length.

## Constraints

* Array is sorted

## Starter Code

```c
int removeDuplicates(int arr[], int size) {
    // TODO
}
```

## Test Cases

### Input

```txt
[1,1,2,2,3]
```

### Output

```txt
3
```

---

# Day 16 — Matrix Addition

## Problem

Add two matrices.

## Constraints

* Matrices have same dimensions

## Starter Code

```c
void addMatrices(int a[][2], int b[][2], int result[][2]) {
    // TODO
}
```

## Test Cases

### Input

```txt
A = [[1,2],[3,4]]
B = [[5,6],[7,8]]
```

### Output

```txt
[[6,8],[10,12]]
```

---

# Day 17 — Matrix Transpose

## Problem

Transpose a matrix.

## Starter Code

```c
void transpose(int matrix[][3], int result[][3]) {
    // TODO
}
```

## Test Cases

### Input

```txt
[[1,2,3],
 [4,5,6]]
```

### Output

```txt
[[1,4],
 [2,5],
 [3,6]]
```

---

# Day 18 — Count Words

## Problem

Count words in a sentence.

## Constraints

* Words separated by spaces

## Starter Code

```c
int countWords(char str[]) {
    // TODO
}
```

## Test Cases

### Input

```txt
Hello world from C
```

### Output

```txt
4
```

---

# Day 19 — Armstrong Number

## Problem

Check if a number is an Armstrong number.

Example:

```txt
153 = 1³ + 5³ + 3³
```

## Starter Code

```c
#include <stdbool.h>

bool isArmstrong(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
153
```

### Output

```txt
1
```

---

# Day 20 — Merge Two Sorted Arrays

## Problem

Merge two sorted arrays into one sorted array.

## Constraints

* Arrays already sorted

## Starter Code

```c
void mergeArrays(int a[], int size1, int b[], int size2) {
    // TODO
}
```

## Test Cases

### Input

```txt
a = [1,3,5]
b = [2,4,6]
```

### Output

```txt
[1,2,3,4,5,6]
```

# 🚀 100 Days of C Programming Challenge

# 📘 PHASE 2 — Intermediate C (Days 21–40)

Focus:

* Pointers
* Memory management
* Strings
* Structures
* File handling
* Function pointers
* Intermediate problem solving

---

# Day 21 — Pointer Basics

## Problem

Write a function that swaps two integers using pointers.

## Constraints

* Must use pointers
* No global variables

## Starter Code

```c
#include <stdio.h>

void swap(int *a, int *b) {
    // TODO
}

int main() {
    int x = 5, y = 10;
    swap(&x, &y);

    printf("%d %d\n", x, y);
}
```

## Test Cases

### Input

```txt
x = 5
y = 10
```

### Output

```txt
10 5
```

---

# Day 22 — Pointer Arithmetic

## Problem

Print all elements of an array using pointer arithmetic only.

## Constraints

* Do not use array indexing (`arr[i]`)

## Starter Code

```c
#include <stdio.h>

void printArray(int *arr, int size) {
    // TODO
}
```

## Test Cases

### Input

```txt
[1, 2, 3, 4]
```

### Output

```txt
1 2 3 4
```

---

# Day 23 — String Length Without strlen()

## Problem

Calculate string length without using `strlen()`.

## Constraints

* Must use pointers or loops

## Starter Code

```c
int stringLength(char str[]) {
    // TODO
}
```

## Test Cases

### Input

```txt
hello
```

### Output

```txt
5
```

---

# Day 24 — Copy String Without strcpy()

## Problem

Copy one string into another manually.

## Constraints

* Do not use `strcpy()`

## Starter Code

```c
void copyString(char source[], char destination[]) {
    // TODO
}
```

## Test Cases

### Input

```txt
source = "hello"
```

### Output

```txt
hello
```

---

# Day 25 — Concatenate Strings

## Problem

Concatenate two strings manually.

## Constraints

* Do not use `strcat()`

## Starter Code

```c
void concatenate(char str1[], char str2[]) {
    // TODO
}
```

## Test Cases

### Input

```txt
"Hello "
"World"
```

### Output

```txt
Hello World
```

---

# Day 26 — Reverse String Using Pointers

## Problem

Reverse a string using pointers only.

## Constraints

* No extra array

## Starter Code

```c
void reverse(char *str) {
    // TODO
}
```

## Test Cases

### Input

```txt
hello
```

### Output

```txt
olleh
```

---

# Day 27 — Dynamic Memory Allocation

## Problem

Allocate memory dynamically for an integer array.

## Constraints

* Use `malloc()`
* Free memory after use

## Starter Code

```c
#include <stdlib.h>

int main() {
    int n;

    // TODO
}
```

## Test Cases

### Input

```txt
5
```

### Output

```txt
Enter 5 integers:
```

---

# Day 28 — Sum Using Dynamic Array

## Problem

Read `n` integers dynamically and calculate their sum.

## Constraints

* Use `malloc()`

## Starter Code

```c
int sumDynamicArray(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
5
1 2 3 4 5
```

### Output

```txt
15
```

---

# Day 29 — Structure Basics

## Problem

Create a structure for a student and print details.

## Constraints

* Use `struct`

## Starter Code

```c
struct Student {
    // TODO
};
```

## Test Cases

### Input

```txt
Name: John
Age: 20
```

### Output

```txt
John 20
```

---

# Day 30 — Array of Structures

## Problem

Store details of multiple students using an array of structures.

## Constraints

* Use loops

## Starter Code

```c
struct Student {
    char name[50];
    int age;
};
```

## Test Cases

### Input

```txt
2
John 20
Mary 22
```

### Output

```txt
John 20
Mary 22
```

---

# Day 31 — Structure Pointer

## Problem

Access structure members using structure pointers.

## Constraints

* Must use `->`

## Starter Code

```c
struct Student {
    char name[50];
    int age;
};
```

## Test Cases

### Input

```txt
John 21
```

### Output

```txt
John 21
```

---

# Day 32 — File Write

## Problem

Write text into a file.

## Constraints

* Use `fopen()`
* Use `"w"` mode

## Starter Code

```c
FILE *file = fopen("output.txt", "w");
```

## Test Cases

### Output File

```txt
Hello File
```

---

# Day 33 — File Read

## Problem

Read contents from a file and display them.

## Constraints

* Use `"r"` mode

## Starter Code

```c
FILE *file = fopen("output.txt", "r");
```

## Test Cases

### File Content

```txt
Hello File
```

### Output

```txt
Hello File
```

---

# Day 34 — Append to File

## Problem

Append text to an existing file.

## Constraints

* Use `"a"` mode

## Starter Code

```c
FILE *file = fopen("data.txt", "a");
```

## Test Cases

### Existing File

```txt
Hello
```

### Appended Text

```txt
World
```

### Final File

```txt
Hello
World
```

---

# Day 35 — Count Characters in File

## Problem

Count total characters inside a file.

## Constraints

* Read character-by-character

## Starter Code

```c
int countCharacters(FILE *file) {
    // TODO
}
```

## Test Cases

### File Content

```txt
hello
```

### Output

```txt
5
```

---

# Day 36 — Function Pointer Basics

## Problem

Use function pointers to call a function.

## Constraints

* Must declare function pointer

## Starter Code

```c
int add(int a, int b) {
    return a + b;
}
```

## Test Cases

### Input

```txt
2 3
```

### Output

```txt
5
```

---

# Day 37 — Calculator Using Function Pointers

## Problem

Build a calculator using function pointers.

Operations:

* add
* subtract
* multiply
* divide

## Constraints

* Use function pointer array

## Starter Code

```c
int add(int a, int b);
int subtract(int a, int b);
```

## Test Cases

### Input

```txt
4 + 5
```

### Output

```txt
9
```

---

# Day 38 — Recursive Binary Search

## Problem

Implement binary search recursively.

## Constraints

* Array must be sorted

## Starter Code

```c
int binarySearch(int arr[], int left, int right, int target) {
    // TODO
}
```

## Test Cases

### Input

```txt
[1,2,3,4,5]
target = 4
```

### Output

```txt
3
```

---

# Day 39 — Decimal to Binary

## Problem

Convert a decimal number to binary.

## Constraints

* Use recursion

## Starter Code

```c
void decimalToBinary(int n) {
    // TODO
}
```

## Test Cases

### Input

```txt
10
```

### Output

```txt
1010
```

---

# Day 40 — Mini Contact Book

## Problem

Create a small contact book system.

Features:

* Add contact
* Display contacts

## Constraints

* Use structures
* Store up to 100 contacts

## Starter Code

```c
struct Contact {
    char name[50];
    char phone[20];
};
```

## Example

### Input

```txt
John 0712345678
Mary 0798765432
```

### Output

```txt
John - 0712345678
Mary - 0798765432
```

Excellent. From **Day 41 onward**, the challenge becomes much closer to what employers expect from a strong C programmer.

---

# 📘 PHASE 3 — Data Structures & Algorithms in C (Days 41–70)

## Linked Lists (Days 41–50)

### Day 41 — Create a Singly Linked List

Build a linked list from user input.

Concepts:

* struct Node
* malloc()
* next pointer

---

### Day 42 — Traverse a Linked List

Print all elements in a linked list.

Example:

```txt
1 -> 2 -> 3 -> NULL
```

---

### Day 43 — Insert at Beginning

Insert a node at the head.

Example:

```txt
Before:
2 -> 3

After inserting 1:

1 -> 2 -> 3
```

---

### Day 44 — Insert at End

Append a node to the tail.

---

### Day 45 — Insert at Position

Insert at any index.

Example:

```txt
1 2 4 5

Insert 3 at position 2

1 2 3 4 5
```

---

### Day 46 — Delete First Node

Remove head node safely.

---

### Day 47 — Delete Last Node

Remove tail node.

---

### Day 48 — Delete by Value

Delete first occurrence.

Example:

```txt
1 2 3 2 4

Delete 2

1 3 2 4
```

---

### Day 49 — Reverse Linked List

Classic interview problem.

Example:

```txt
1 -> 2 -> 3

becomes

3 -> 2 -> 1
```

---

### Day 50 — Find Middle Node

Use Fast & Slow Pointers.

Interview Favorite ⭐

---

# Stacks (Days 51–55)

---

### Day 51 — Stack Using Array

Operations:

```txt
push
pop
peek
isEmpty
```

---

### Day 52 — Balanced Parentheses

Check:

```txt
()
[] {}
```

Examples:

```txt
({[]}) → valid
([)] → invalid
```

Interview Favorite ⭐

---

### Day 53 — Reverse String Using Stack

Input:

```txt
hello
```

Output:

```txt
olleh
```

---

### Day 54 — Infix to Postfix

Convert:

```txt
A+B*C
```

Output:

```txt
ABC*+
```

---

### Day 55 — Evaluate Postfix Expression

Input:

```txt
23+5*
```

Output:

```txt
25
```

---

# Queues (Days 56–60)

---

### Day 56 — Queue Using Array

Operations:

```txt
enqueue
dequeue
front
```

---

### Day 57 — Circular Queue

Implement wrap-around indexing.

---

### Day 58 — Queue Using Linked List

Dynamic queue implementation.

---

### Day 59 — Priority Queue

Store priority values.

Highest priority dequeues first.

---

### Day 60 — Printer Queue Simulation

Real-world queue problem.

---

# Trees (Days 61–66)

---

### Day 61 — Binary Tree Node

Create:

```txt
    1
   / \
  2   3
```

---

### Day 62 — Preorder Traversal

Output:

```txt
1 2 3
```

---

### Day 63 — Inorder Traversal

Output:

```txt
2 1 3
```

---

### Day 64 — Postorder Traversal

Output:

```txt
2 3 1
```

---

### Day 65 — Tree Height

Find maximum depth.

Interview Favorite ⭐

---

### Day 66 — Binary Search Tree

Implement:

```txt
insert()
search()
```

---

# Graphs (Days 67–70)

---

### Day 67 — Graph Representation

Adjacency Matrix

Example:

```txt
0 1 1
1 0 1
1 1 0
```

---

### Day 68 — Graph Using Adjacency List

More efficient representation.

---

### Day 69 — Depth First Search (DFS)

Interview Favorite ⭐

Output:

```txt
0 1 2 3 4
```

---

### Day 70 — Breadth First Search (BFS)

Interview Favorite ⭐

Uses queue.

---

# 📘 PHASE 4 — Advanced C & Systems Programming (Days 71–100)

This is where C becomes powerful.

---

# Memory Management (Days 71–75)

---

### Day 71 — malloc()

Allocate integer array dynamically.

---

### Day 72 — calloc()

Understand zero initialization.

---

### Day 73 — realloc()

Resize array dynamically.

---

### Day 74 — Memory Leak Detector

Track allocations and frees.

---

### Day 75 — Build Dynamic Vector

Like C++ std::vector.

Supports:

```txt
push
pop
resize
```

Portfolio Project ⭐

---

# Hash Tables (Days 76–80)

---

### Day 76 — Simple Hash Function

Implement:

```c
hash(key) % SIZE
```

---

### Day 77 — Hash Table Insert

Store key-value pairs.

---

### Day 78 — Collision Handling

Separate Chaining.

---

### Day 79 — Hash Table Search

Retrieve values.

---

### Day 80 — Build Dictionary App

Word → Meaning lookup.

Portfolio Project ⭐

---

# Linux Systems Programming (Days 81–90)

---

### Day 81 — Read Command Line Arguments

Use:

```c
argc
argv
```

---

### Day 82 — Environment Variables

Read:

```c
PATH
HOME
USER
```

---

### Day 83 — Fork Process

Use:

```c
fork()
```

---

### Day 84 — Parent & Child Process

Learn process hierarchy.

---

### Day 85 — Execute Commands

Use:

```c
execvp()
```

---

### Day 86 — Pipes

Inter-process communication.

---

### Day 87 — File Descriptors

Use:

```c
open()
read()
write()
close()
```

---

### Day 88 — Build "cat"

Clone Linux:

```bash
cat file.txt
```

Portfolio Project ⭐

---

### Day 89 — Build "wc"

Clone Linux:

```bash
wc file.txt
```

Count:

```txt
lines
words
characters
```

Portfolio Project ⭐

---

### Day 90 — Build "grep"

Simple text search utility.

Portfolio Project ⭐

---

# Networking (Days 91–95)

---

### Day 91 — TCP Client

Connect to server.

---

### Day 92 — TCP Server

Listen on port.

---

### Day 93 — Multi-Client Chat Server

Handle multiple users.

Portfolio Project ⭐

---

### Day 94 — HTTP Client

Fetch webpage manually.

---

### Day 95 — Mini Web Server

Serve HTML pages.

Portfolio Project ⭐

---

# Final Projects (Days 96–100)

---

### Day 96 — Custom Memory Allocator

Mini version of:

```txt
malloc()
free()
```

Advanced ⭐⭐⭐⭐⭐

---

### Day 97 — Mini Shell

Implement:

```bash
myshell>
```

Support:

```txt
ls
pwd
cd
exit
```

Portfolio Project ⭐

---

### Day 98 — Mini Database

Store records in binary files.

Features:

```txt
Insert
Delete
Search
Update
```

Portfolio Project ⭐

---

### Day 99 — File Compression Utility

Simple Run-Length Encoding (RLE).

Example:

```txt
AAAABBBCC

↓

4A3B2C
```

Portfolio Project ⭐

---

### Day 100 — Capstone Project

Choose ONE:

### Option 1 — Linux Shell

Clone basic Bash.

### Option 2 — HTTP Web Server

Serve pages from browser.

### Option 3 — Chat Application

Client + Server.

### Option 4 — Student Management System

File-backed database.

### Option 5 — Mini Git

Track file changes.

---

# 🎯 After Day 100

You will have covered:

✅ C Fundamentals
✅ Pointers & Memory
✅ Dynamic Allocation
✅ File Handling
✅ Structures
✅ Linked Lists
✅ Stacks & Queues
✅ Trees & Graphs
✅ Hash Tables
✅ Linux System Calls
✅ Processes & Threads
✅ Socket Programming
✅ Networking
✅ Systems Programming Projects

At that point you'll be ready for:

* Linux Systems Programming
* Embedded Development
* Networking
* Operating Systems
* Cybersecurity
* Backend Infrastructure
* C/C++ Technical Interviews
* Open Source contributions to projects like the Linux kernel, Git, SQLite, Nginx, Redis, and PostgreSQL.
