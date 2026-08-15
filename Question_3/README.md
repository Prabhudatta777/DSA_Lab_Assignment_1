# Question 3: Relative Sorting (Sort Array A according to Array B)

## Problem Statement
Write a C program to sort an array A according to the explicit element relative ordering defined in array B. Elements not in array B should be sorted in ascending order.

## Example
- **Input A:** `2 1 2 5 7 1 9 3 6 8 8`
- **Input B:** `2 1 8 3`
- **Output:** `2 2 1 1 8 8 3 5 6 7 9`

## Rules
1. Elements appearing in B must appear in A's output in the exact relative order they are defined in B.
2. All occurrences of an element in A should be grouped together.
3. Remaining elements not present in B (e.g., `5, 7, 9, 6`) must be appended at the end in sorted order (`5 6 7 9`).