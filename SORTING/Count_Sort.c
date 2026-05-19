#include <stdio.h>
#include <limits.h>
#include <stdlib.h>

void printArray(int arr[], int size)
{
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int maximum(int arr[], int n) {
    int max = INT_MIN;
    for(int i = 0; i < n; i++) {
        if(arr[i] > max) {
            max = arr[i];
        }
    }
    return max;
}

void countSort(int arr[], int n) {
    int max = maximum(arr, n);
    int *count = (int *)malloc((max + 1) * sizeof(int));
    for (int i = 0; i <= max; i++)
        count[i] = 0;

    for (int i = 0; i < n; i++)
        count[arr[i]]++;

    int i = 0, j = 0;
    while (i <= max) {
        if (count[i] > 0) {
            arr[j] = i;
            j++;
            count[i]--;
        } else {
            i++;
        }
    }
    free(count);

}

int main() {
    printf("Quick Sort\n");

    int arr[] = {3, 1, 9, 7, 1, 2, 4};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Unsorted array: \n");
    printArray(arr, n);
    countSort(arr, n);
    printf("Sorted array: \n");
    printArray(arr, n);

    return 0;
}