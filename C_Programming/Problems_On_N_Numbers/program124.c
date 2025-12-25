//Dynamic Memory Allocation
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program124.c
//  Description :   Dynamic Memory Allocation
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int iLength = 0;
    int *ptr = NULL;

    printf("Enter Number of elements:\n");
    scanf("%d", &iLength);

    // Step 1: Allocate memory
    ptr = (int *) malloc(iLength * sizeof(int));


    // Check if memory allocation was successful
    if (ptr == NULL)
    {
        printf("Unable to allocate Memory\n");
        return -1;
    }


    // Step 2: Use the memory (e.g., input/output or calculations)
    

    // Step 3: Deallocate memory
    free(ptr);

    return 0;
}
