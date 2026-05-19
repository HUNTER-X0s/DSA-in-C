#include <stdio.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void insertionSort(int arr[], int n)
{
    for (int i = 1; i <= n - 1; i++) //loop for no of pass
    {
        int key = arr[i];
        int j = i - 1;
        // loop for no of comparision in each pass 
        while (j >= 0 && arr[j] > key)
        {
            arr[j + 1] = arr[j]; // shift the element to the right
            j--;
        }
        arr[j + 1] = key; // place the key in its correct position
    }
}

int main()
{
    printf("Insertion Sort\n");
    int arr[] = {12, 11, 13, 5, 6};
    int n = sizeof(arr) / sizeof(arr[0]);
    printf("Unsorted array: \n");
    printArray(arr, n);
    insertionSort(arr, n);
    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}