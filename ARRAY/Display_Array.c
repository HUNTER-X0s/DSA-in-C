#include <stdio.h> // Include standard input-output header file // for using printf function // to display output on the console // and other I/O operations  

void displayArray(int arr[], int size) { // Function to display the elements of the array // Takes an integer array and its size as parameters 
    for (int i = 0; i < size; i++) { // Loop through each element // from index 0 to size-1 // to access all elements of the array // and print them
        printf("%d ", arr[i]); // Print the current element // followed by a space // for better readability 
    }
    printf("\n"); // New line after displaying the array // for cleaner output // separation from subsequent outputs
}
int main() { // Main function // Entry point of the program // where execution starts and ends

    int arr[5] = {10, 20, 30, 40, 50}; // Declare and initialize an integer array // with 5 elements // containing values 10, 20, 30, 40, and 50
    displayArray(arr, 5); // Call the function to display the array // passing the array and its size as arguments

    return 0; // Return 0 to indicate successful execution of the program to the operating system
} // End of main function// End of the program