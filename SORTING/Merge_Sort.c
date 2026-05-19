#include <stdio.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void merge(int arr[], int low, int mid, int high) {
    int i, j, k, B[50];
    i = low;
    j = mid + 1;
    k = low;

    while(i<= mid && j <= high) {
        if(arr[i] < arr[j]) {
            B[k] = arr[i];
            i++;
            k++;
        } else {
            B[k] = arr[j];
            j++;
            k++;
        }    
    }

    while(i <= mid) {
        B[k] = arr[i];
        i++;
        k++;
    }

    while(j <= high) {
        B[k] = arr[j];
        j++;
        k++;
    }
    for(i = low; i <= high; i++) {
        arr[i] = B[i];
    }
}

void mergeSort(int arr[], int low, int high) {
    if(low < high) {
        int mid = (low + high) / 2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid + 1, high);
        merge(arr, low, mid, high);
    }
}

int main() {
    printf("Quick Sort\n");

    int arr[] = {12, 11, 13, 5, 6, 7, 10, 9, 8, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    printArray(arr, n);
    mergeSort(arr, 0, n - 1);   
    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}