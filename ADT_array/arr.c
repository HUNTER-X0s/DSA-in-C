#include<stdio.h>
#include<stdlib.h>    // for using malloc function // to allocate memory dynamically // during runtime  

int main() {    

    //Increasing the size of array from 10 to 20
    printf("Hello, World!\n");  
    int *a = (int *)malloc(10*sizeof(int)); // Allocating memory for an array of 10 integers // using malloc function // and casting the returned void pointer to int pointer
    int *b = (int *)malloc(20*sizeof(int)); // Allocating memory for an array of 20 integers // using malloc function // and casting the returned void pointer to int pointer
    a = b; // Assigning the pointer of the larger array to the smaller array pointer // effectively increasing its size // but causing a memory leak for the original smaller array
    printf("a = %u, b = %u\n", *a, *b); // Printing the values pointed to by a and b // which may lead to undefined behavior since 'a' now points to the memory allocated for 'b'

    
    free(a); // Freeing the memory allocated for the larger array
    free(b); // Freeing the memory allocated for the smaller array
    return 0;
}