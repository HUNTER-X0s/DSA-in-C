#include <stdio.h>

void printArray(int * arr, int size){
    for(int i=0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
} 

void selectionSort(int * arr, int n){
    for(int i=0; i < n-1; i++){
        int indexOfMin = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[indexOfMin]){
                indexOfMin = j;
            }
        }
        // Swap the found minimum element with the first element
        int temp = arr[i];
        arr[i] = arr[indexOfMin];
        arr[indexOfMin] = temp;
    }
}

int main() {
    printf("Selection Sort\n");

    // int arr[] = {5,3,1,7,9,4};
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Unsorted array: \n");
    printArray(arr, n);
    selectionSort(arr, n);
    printf("Sorted array: \n");
    printArray(arr, n);
    
    return 0;
}