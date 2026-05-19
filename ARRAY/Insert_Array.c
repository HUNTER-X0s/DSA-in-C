#include <stdio.h>

void displayArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int insertElement(int arr[], int size, int index, int newElement,int maxSize) { // Function to insert a new element at a specified index in the array // arr: the array where the element will be inserted // size: current number of elements in the array // index: position where the new element will be inserted // newElement: the element to be inserted // maxSize: maximum capacity of the array
    if (size >= maxSize || index < 0 || index > size) { // Check for overflow and valid position // if the current size is greater than or equal to maxSize, insertion is not possible // if index is less than 0 or greater than current size, insertion is not possible
        printf("Insertion not possible\n");
        return -1; // Return -1 to indicate failure
    }
    for (int i = size-1; i >= index; i--) { // Shift elements to the right to create space for the new element // Start from the last element and move towards the index // This ensures that no data is overwritten during the shift
        arr[i+1] = arr[i]; // Shift element to the right // Move the current element one position to the right to make space for the new element
    }
    arr[index] = newElement; // Insert the new element at the specified index // Place the new element in the created space

    return 1; // Return 1 to indicate success
}

int main() {
    int arr[100] = {10, 20, 30, 40, 50}; // Initial array with some elements
    int index = 2; // Position to insert the new element
    int newElement = 25; // New element to be inserted
    int size = 5; // Current size of the array
    printf("Original array: \n");
    displayArray(arr, size); // Display the original array
    int result = insertElement(arr, size, index, newElement, 100); // Call the insertElement function to insert the new element 

    // size += 1;

    if (result == 1) {
        printf("Insertion successful\n");
        size++; // Increase the size of the array after successful insertion
        printf("Array after insertion: \n");
        displayArray(arr, size); // Display the array after insertion   
    }else {
        printf("Error: could not insert element\n"); 
    }

    return 0;
}