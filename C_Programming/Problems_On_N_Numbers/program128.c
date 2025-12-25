//Dynamic Memory Allocation
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program128.c
//  Description :   Used to Display Count Even  Numbers from Array
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>


int CountEven(int Arr[],int iSize)
{
    int iCnt = 0 , iCount = 0;

    for( iCnt = 0 ; iCnt < iSize; iCnt++)
    {
        if( (Arr[iCnt] % 2) == 0)
        {
            iCount++;
        }
    }
    return iCount;
}


int main()
{
    
    int iLength = 0 , iCnt = 0 , iRet = 0;
    int *ptr = NULL;

    printf("Enter the Number of Elements:\n");
    scanf("%d",&iLength);

    //step1 : Allocate the memory
    
    ptr = (int *)malloc(iLength * sizeof(int));

    if( ptr == NULL)
    {
        printf("Unable to allocate Memory");
        return-1;
    }

    printf("Enter the elements:\n");
    for( iCnt = 0 ; iCnt < iLength; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);
    }


    //Step 2: Use of allocated memeory
    
    
    iRet = CountEven(ptr,iLength);
    printf("Even Elements are : %d",iRet);


    //Step 3: Deallocate the Memory
    free(ptr);

    return 0;
}