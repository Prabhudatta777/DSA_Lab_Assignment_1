/**
 * ============================================================================
 * @file        main.c
 * @author      Prabhudatta Sahoo (Roll No: 24247)
 * @course      Data Structures & Algorithms Lab
 * @assignment  Home Task 1 - Question 1
 * @date        2026-08-15
 * 
 * @brief       Demonstration of Selective Insertion Sort (Even Numbers Only).
 * 
 * @dir         Go to the directory by using cd 24247_Prabhudatta_Sahoo_Home_Task_1\Question_1
 * 
 * @compilation gcc -Wall -Wextra main.c -o q1.exe
 * @execution   .\q1.exe
 * ============================================================================
 */

#include<stdio.h>

// ----------------------------------------------------------------------------
// FUNCTION PROTOTYPE
// ----------------------------------------------------------------------------
void insertionSort(int arr[] , int n);

// ----------------------------------------------------------------------------
// MAIN DRIVER FUNCTION
// ----------------------------------------------------------------------------

int main(){
    int arr[100] , n , temp[100] , even_idx[100] , k=0 , m=0 , p=0;

    printf("Enter the number of elements: ") ;
    scanf("%d" , &n) ;

    printf("Enter %d numbers: \n" , n) ;

    for(int i=0 ; i<n ; i++){
        scanf("%d" , &arr[i]) ;
    }

    for(int i=0 ; i<n ; i++){
        if(arr[i]%2 == 0){
            even_idx[m++] = i ;
            temp[k++] = arr[i] ;
        }
    }

    insertionSort(temp , k);

    for(int i=0 ; i<m ; i++){
        while(p>=0 && p<k){
            arr[even_idx[i]] = temp[p++] ;
            break;
        }
    }

    printf("Even number sorted array: \n") ;
    for(int i=0 ; i<n ; i++){
        printf("%d ", arr[i]) ;
    }

    return 0;
}

// ----------------------------------------------------------------------------
// HELPER FUNCTION IMPLEMENTATION
// ----------------------------------------------------------------------------

/**
 * @brief Sort the numbers in ascending order using insertion sort.
 * @param   arr This is the input array
 * @param   n This is the size of the array
 */

void insertionSort(int arr[] , int n){
    for(int i=1 ; i<n ; i++){
        int key = arr[i] ;
        int j = i-1 ;

        while(j>=0 && arr[j]>key){
            arr[j+1] = arr[j] ;
            j--;
        }
        arr[j+1] = key ;
    }
}
