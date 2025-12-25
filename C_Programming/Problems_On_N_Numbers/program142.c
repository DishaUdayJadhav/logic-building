//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program140.c
//  Description :   Used to Display Maximum & Minimum element from Array
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

void MaxMinArray(int Arr[], int iSize )
{
    int iCnt = 0 , iMin = 0 , iMax = 0;
   

    if( (Arr == NULL) || (iSize <= 0) )
    {
        printf("Invalid Input");
        return;
    }

    iMin = Arr[0];
    
    for(iCnt = 0; iCnt < iSize ;iCnt++)
    {
        
        if(Arr[iCnt] < iMin)
        {
           iMin = Arr[iCnt];
        }
    }

    iMax = Arr[0];

    for(iCnt = 0; iCnt < iSize ;iCnt++)
    {
        
        if(Arr[iCnt] > iMin)
        {
           iMin = Arr[iCnt];
        }
    }
    printf("Maximum element is :%d\n",iMax);
    printf("Minimum element is :%d\n",iMin);
    
}

int main()
{

    int *iPtr = NULL;
    int iLength = 0 , iCnt = 0 ;

    printf("Enter Number of elements:\n");
    scanf("%d",&iLength);

    iPtr =(int *)malloc(iLength * sizeof(int) );

    if( NULL == iPtr)
    {
        printf("Unable to allocate memeory\n");
        return -1;
    }

    printf("Enter the elements:\n");

    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        printf("Enter the number %d:",iCnt+1);
        scanf("%d",&iPtr[iCnt]);
    }


    MaxMinArray(iPtr,iLength);


    free(iPtr);

    return 0;
}
//O(2N)