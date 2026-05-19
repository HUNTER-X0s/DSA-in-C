#include <stdio.h>

int binary_search(int arr[], int size, int element) { // Function to perform binary search
    int low = 0; // Initialize left pointer 
    int high = size - 1; // Initialize right pointer

    while (low <= high) { // Continue until the pointers meet
        int mid = (low + high) / 2; // Calculate the mid index
        if (arr[mid] == element) { // Check if the mid element matches the target element
            return mid; // Element found at index mid
        }
        if (arr[mid] < element) { // If target is greater, ignore left half
            low = mid + 1;
        } else { // If target is smaller, ignore right half
            high = mid - 1;
        }
    }
    return -1; // Return -1 if the element is not found
}

int main() {
    printf("Binary Search\n");
    int arr[] = {10, 20, 30, 40, 50, 60, 70, 80, 90, 100}; // Sorted array for binary search
    int size = sizeof(arr) / sizeof(int); // Calculate the size of the array
    printf("Enter element to be searched: "); // Prompt user for input      
    int element; // Variable to store the element to be searched
    scanf("%d", &element); // Read the input element from the user
    int result = binary_search(arr, size, element); // Call the binary search function
    if (result != -1) {
        printf("Element %d found at index %d\n", element, result); // Print the index if found
    } else {
        printf("Element %d not found in the array\n", element); // Print not found message
    }
    
    
    return 0;
}