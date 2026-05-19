#include <stdio.h>  
#include <stdlib.h> 

struct myArray { // user-defined data type to represent an array // with dynamic memory allocation  
        int *ptr; // pointer to integer // to hold the base address of the array // dynamically allocated in heap memory
        int total_size; //memory to be reserved // total size of the array 
        int used_size; //memory to be used // actual number of elements in use
    };

void createArray(struct myArray *a /* It actually points to the struct variable in main */, int tsize, int usize) { // function to create and initialize the array // takes a pointer to myArray struct // total size and used size as parameters
    a->total_size = tsize; // set the total size of the array
    a->used_size = usize; // set the used size of the array
    a->ptr = (int *)malloc(tsize * sizeof(int)); // allocate memory in heap for the array // using malloc // size is total size multiplied by size of integer
}   

void show(struct myArray *a) { // function to display the elements of the array // takes a pointer to myArray struct as parameter
    for(int i = 0; i < a->used_size; i++) {   // loop through each element // from index 0 to used_size-1
        printf("%d ", (a->ptr)[i]);// or *(a->ptr + i)  // print the current element // accessed using pointer arithmetic
    }
    printf("\n");
}

void setValue(struct myArray *a) { // function to set values in the array // takes a pointer to myArray struct as parameter
    for(int i = 0; i < a->used_size; i++) { // loop through each element // from index 0 to used_size-1
        printf("Enter element %d: ", i); // prompt user to enter value for current element
        scanf("%d", &((a->ptr)[i])); // or (a->ptr + i) // read the value from user input and store it in the array
    }
}

int main() {    

    struct myArray * marks; // declare a variable of type myArray // to hold our dynamic array  // this variable will be used to access the array and its properties

    // marks.total_size = 10;        
    // marks.used_size = 5;
    // marks.ptr = (int *)malloc(marks.total_size * sizeof(int));

    createArray(marks, 10, 5); // call createArray to initialize the array // with total size 10 and used size 5
    printf("We are running setValue now:\n"); // inform user that we are about to set values
    setValue(marks); // call setValue to populate the array with user input
    printf("We are running show now:\n");  // inform user that we are about to display the array
    show(marks); // call show to display the elements of the array
    return 0;
}
