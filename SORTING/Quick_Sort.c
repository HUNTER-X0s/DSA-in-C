#include <stdio.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[low]; // pivot
    int i = (low + 1); // Index of smaller element
    int j = high; // Index of larger element

    do{
    while(arr[i] <= pivot && i <= high) {
        i++;
    }
    
    while(arr[j] > pivot && j >= low) {
        j--;
    }   
    
    if(i<j) {
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
    } while(i < j);
    
    // Swap the pivot element with the element at index j
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    
    return j;
}

void quickSort(int arr[], int low, int high)
{
    if (low < high)
    {
        // Partitioning index
        int partitionIndex = partition(arr, low, high);

        // Recursively sort elements before and after partition
        quickSort(arr, low, partitionIndex - 1);
        quickSort(arr, partitionIndex + 1, high);
    }
}

int main() {
    printf("Quick Sort\n");

    int arr[] = {12, 11, 13, 5, 6, 7, 10, 9, 8, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    printArray(arr, n);
    quickSort(arr, 0, n - 1);   
    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}