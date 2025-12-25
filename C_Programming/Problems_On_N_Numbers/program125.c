//Dynamic Memory Allocation
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program125.c
//  Description :   Used to Display Summation of Array Elements
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


int main()
{
    
    int iLength = 0 , iCnt = 0;
    int *ptr = NULL;

    printf("Enter the Number of Elements:\n");
    scanf("%d",&iLength);

    //step1 : Allocate the memory
    ptr = (int *)malloc(iLength * sizeof(int));

    if( ptr == NULL)
    {
        printf("Unable to allocate Memory");
        return -1;
    }

    printf("Enter the elements:\n");
    for( iCnt = 0 ; iCnt < iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }

    printf("Entered elements are :\n");
    for( iCnt = 0 ; iCnt < iLength; iCnt++)
    {
        printf("%d\n",ptr[iCnt]);
    }

    //Step 2: Use of allocated memeory
    //Use 


    //Step 3: Deallocate the Memory
    free(ptr);

    return 0;
}