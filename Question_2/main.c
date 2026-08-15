/**
 * ============================================================================
 * @file        main.c
 * @author      Prabhudatta Sahoo (Roll No: 24247)
 * @course      Data Structures & Algorithms Lab
 * @assignment  Home Task 1 - Question 2
 * @date        2026-08-15
 * 
 * @brief       Demonstration of Filter and QuickSort Odd Integers.
 * 
 * @dir         Go to the directory by using cd 24247_Prabhudatta_Sahoo_Home_Task_1\Question_2
 * 
 * @compilation gcc -Wall -Wextra main.c -o q2.exe
 * @execution   .\q2.exe
 * ============================================================================
 */

#include<stdio.h>

// ----------------------------------------------------------------------------
// CONSTANTS & MACROS
// ----------------------------------------------------------------------------
const int N = 10 ;

// ----------------------------------------------------------------------------
// FUNCTION PROTOTYPES
// ----------------------------------------------------------------------------
void swap(int *x , int *y) ;
void quickSort(int arr[] , int first , int last) ;

// ----------------------------------------------------------------------------
// MAIN DRIVER FUNCTION
// ----------------------------------------------------------------------------
int main(){
    int arr[10] , odd_arr[10] , k=0;

    printf("Enter 10 integers: \n") ;
    for(int i=0 ; i<N ; i++){
        scanf("%d" , &arr[i]) ;
    }

    for(int i=0 ; i<N ; i++){
        if(arr[i]%2 != 0){
            odd_arr[k++] = arr[i] ;
        }
    }

    quickSort(odd_arr , 0 , k) ;

    printf("Origional array: ") ;
    for(int i=0 ; i<N ; i++){
        printf("%d  " , arr[i]) ;
    }

    printf("\n") ;

    printf("Sorted odd array: ") ;
    for(int i=0 ; i<k ; i++){
        printf("%d  " , odd_arr[i]) ;
    }
    
    return 0 ;
}

// ----------------------------------------------------------------------------
// HELPER FUNCTIONS IMPLEMENTATION
// ----------------------------------------------------------------------------

/**
 * @brief   Swap two numbers.
 * @param   x,y are two elements which we have to swap
 */
void swap(int *x , int*y){
    int Temp ;
    Temp = *x ;
    *x = *y ;
    *y = Temp ;
}

/**
 * @brief   Swap two numbers.
 * @param   arr is the are we have to sort.
 * @param   first refers to first index of array(usually 0).
 * @param   last refers to the last index of array(usually size of arr).   
 */

void quickSort(int arr[] , int first , int last){
    int pivot , i , j;
    if(first < last){
        pivot = first ;
        i = first ;
        j = last ; 
        while(i<j){
            while(arr[i] <= arr[pivot] && i<last){
                i++ ;
            }
            while(arr[j] > arr[pivot]){
                j-- ;
            }
            if(i < j){
                swap(&arr[i] , &arr[j]) ;
            }
        }
        swap(&arr[j] , &arr[pivot]) ;
        quickSort(arr , first , j-1) ;
        quickSort(arr , j+1 , last) ;
    }
}