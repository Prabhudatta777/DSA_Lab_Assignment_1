# Question 1: Selective Insertion Sort (Even Numbers Only)

## Problem Statement
Write a C program to rearrange the array so that the even numbers are sorted, while odd numbers remain in their original positions using insertion sort.
## Example
- **Input:** `5 8 3 2 7 4 1 6`
- **Output:** `5 2 3 4 7 6 1 8`

> **Explanation:** The odd numbers (`5`, `3`, `7`, `1`) stay at their original indices (0, 2, 4, 6). The even numbers (`8`, `2`, `4`, `6`) are extracted, sorted using insertion sort to get `(2, 4, 6, 8)`, and placed back into the even positions.

## Constraints & Key Requirements
- Algorithm: Insertion Sort variant.
- In-place or position-preserving rearrangement.