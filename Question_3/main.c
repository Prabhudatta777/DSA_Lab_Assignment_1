/**
 * ============================================================================
 * @file        main.c
 * @author      Prabhudatta Sahoo (Roll No: 24247)
 * @course      Data Structures & Algorithms Lab
 * @assignment  Home Task 1 - Question 3
 * @date        2026-08-15
 * 
 * @brief       Demonstration of Relative Sorting (Sort Array A according to Array B).
 * 
 * @dir         Go to the directory by using cd 24247_Prabhudatta_Sahoo_Home_Task_1\Question_3
 * 
 * @compilation gcc -Wall -Wextra main.c -o q3.exe
 * @execution   .\q3.exe
 * ============================================================================
 */

#include <stdio.h>
#include <stdlib.h>

// ----------------------------------------------------------------------------
// FUNCTION PROTOTYPES
// ----------------------------------------------------------------------------
void bubbleSort(int arr[], int n);

// ----------------------------------------------------------------------------
// MAIN DRIVER FUNCTION
// ----------------------------------------------------------------------------
int main(void) {
    int a, b;

    printf("Enter the number of elements in A: ");
    if (scanf("%d", &a) != 1 || a <= 0) return 1;

    printf("Enter the number of elements in B: ");
    if (scanf("%d", &b) != 1 || b <= 0) return 1;

    // Allocate memory and check immediately
    int *A = (int *)malloc(a * sizeof(int));
    int *B = (int *)malloc(b * sizeof(int));

    if (A == NULL || B == NULL) {
        printf("Memory allocation failed!\n");
        free(A);
        free(B);
        return 1;
    }

    printf("Enter %d elements of A: ", a);
    for (int i = 0; i < a; i++) {
        scanf("%d", &A[i]);
    }

    printf("Enter %d elements of B: ", b);
    for (int i = 0; i < b; i++) {
        scanf("%d", &B[i]);
    }

    int present_in_B[a];
    int absent_in_B[a];
    int m = 0, n = 0;

    // Step 1: Segregate elements of A into present_in_B and absent_in_B
    for (int i = 0; i < a; i++) {
        int found = 0;
        for (int j = 0; j < b; j++) {
            if (A[i] == B[j]) {
                found = 1;
                break;
            }
        }
        if (found) {
            present_in_B[m++] = A[i];
        } else {
            absent_in_B[n++] = A[i];
        }
    }

    // Step 2: Sort the absent elements in ascending order
    bubbleSort(absent_in_B, n);

    // Step 3: Order present elements according to array B's relative ordering
    int sorted_A[a];
    int q = 0;

    for (int i = 0; i < b; i++) {
        for (int j = 0; j < m; j++) {
            if (B[i] == present_in_B[j]) {
                sorted_A[q++] = present_in_B[j];
            }
        }
    }

    // Step 4: Append the sorted absent elements at the end
    for (int i = 0; i < n; i++) {
        sorted_A[q++] = absent_in_B[i];
    }

    // Step 5: Output the result
    printf("\nRelative Sorted Array:\n");
    for (int i = 0; i < a; i++) {
        printf("%d ", sorted_A[i]);
    }
    printf("\n");

    // Clean up memory
    free(A);
    free(B);

    return 0;
}

// ----------------------------------------------------------------------------
// HELPER FUNCTIONS IMPLEMENTATION
// ----------------------------------------------------------------------------

/**
 * @brief Sorts an array in ascending order using Bubble Sort.
 */
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}