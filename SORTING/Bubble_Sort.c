#include <stdio.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

void bubbleSort(int *arr, int n)
{
    int isSorted = 0;               // To check if the array is already sorted
    for (int i = 0; i < n - 1; i++) // for no of pass
    {
        isSorted = 1; // Assume the array is sorted
        printf("Pass %d \n", i + 1);
        for (int j = 0; j < n - i - 1; j++) // for no of comparision in each pass
        {
            if (arr[j] > arr[j + 1])
            {
                // Swap arr[j] and arr[j+1]
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                isSorted = 0; // If swapping occurs, the array is not sorted
            }
        }
        if (isSorted)
        { // If no swapping occurred, the array is sorted
            printf("Array is already sorted. No more passes needed.\n");
            return;
        }
    }
}

int main()
{
    printf("Bubble Sort\n");

    // int arr[] = {64, 34, 25, 12, 22, 11};
    // int arr[] = {1,2,3,4,5,6,7,8,9,10};
    int arr[] = {10, 9, 8, 7, 6, 5, 4, 3, 2, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    printArray(arr, n);
    bubbleSort(arr, n);
    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}

// Time Complexity: O(n^2) in the worst and average case, O(n) in the best case (when the array is already sorted).
// Space Complexity: O(1) (in-place sorting algorithm).  worse case: when the array is sorted in reverse order. 