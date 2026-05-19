#include <stdio.h>

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int deleteElement(int arr[], int size, int index) { // Function to delete an element at a specified index in the array // arr: the array from which the element will be deleted // size: current number of elements in the array // index: position of the element to be deleted
    if (index < 0 || index >= size) { // Check for valid position // if index is less than 0 or greater than or equal to current size, deletion is not possible
        printf("Deletion not possible\n");
        return -1; // Exit the function if deletion is not possible // Return -1 to indicate failure
    }
    for (int i = index; i < size - 1; i++) { // Shift elements to the left to fill the gap created by deletion // Start from the index and move towards the end of the array
        arr[i] = arr[i + 1]; // Shift element to the left // Move the next element one position to the left
    }
    return 1; // Return 1 to indicate success
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50, 60}; // Initial array with some elements
    int size = 6; // Current size of the array
    int index = 2; // Position to delete the element
    printf("Original array: \n");
    displayArray(arr, size); // Display the original array
    deleteElement(arr, size, index);
    printf("Array after deletion: \n");
    size -= 1; // Decrease the size of the array after deletion // Update the size to reflect the removal of the element
    displayArray(arr, size); // Display the array after deletion

    return 0;
}