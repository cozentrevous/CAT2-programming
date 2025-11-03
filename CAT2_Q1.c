#include <stdio.h>

int main() {
	
    // i. Definition of an array data structure
    printf("i. Definition of an array:\n");
    printf("   An array is a collection of elements of the same data type \n");
    printf("   stored in contiguous memory locations.\n\n");
    
    // ii. Declare and initialize a 2D array named scores
    printf("ii. Declaring and initializing a 2D array 'scores':\n");
    
    // First 2x2 matrix
    int scores1[2][2] = {
        {65, 92},
        {84, 72}
    };
    
    // Second 2x2 matrix  
    int scores2[2][2] = {
        {35, 70},
        {59, 67}
    };
    
    int i,j;
    
    // iii. Print the elements using nested for loops
    printf("\niii. Printing the first matrix:\n");
    printf("First 2x2 matrix:\n");
    for( i = 0; i < 2; i++) {
        for( j = 0; j < 2; j++) {
            printf("%d ", scores1[i][j]);
        }
        printf("\n");
    }
    
    printf("\nSecond 2x2 matrix:\n");
    for( i = 0; i < 2; i++) {
        for(j = 0; j < 2; j++) {
            printf("%d ", scores2[i][j]);
        }
        printf("\n");
    }
    
    return 0;
}