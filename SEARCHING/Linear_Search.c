#include <stdio.h>

int linear_search(int arr[], int size, int element) { // Function to perform linear search
    for (int i = 0; i < size; i++) {  // Iterate through each element in the array
        if (arr[i] == element) { // Check if the current element matches the target element  
            return i; // Element found at index i // Return the index
        }
    }
    return -1; // Return -1 if the element is not found
}
int main() {
    printf("Linear Search\n");
    int arr[] = {10, 20, 30, 40, 50};
    int size = sizeof(arr) / sizeof(arr[0]); // Calculate the size of the array
    printf("Enter element to be searched: "); // Prompt user for input
    int element; // Variable to store the element to be searched
    scanf("%d", &element); // Read the input element from the user 
    int result = linear_search(arr, size, element); // Call the linear search function
    if (result != -1) {
        printf("Element %d found at index %d\n", element, result); // Print the index if found
    } else {
        printf("Element %d not found in the array\n", element); // Print not found message
    }       


    return 0;
}