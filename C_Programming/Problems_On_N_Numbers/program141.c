//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program141.c
//  Description :   Used to Display Minimum element from Array
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>

int MinArray(int Arr[], int iSize )
{
    int iCnt = 0 , iMin = 0;
   

    if( (Arr == NULL) || (iSize <= 0) )
    {
        printf("Invalid Input");
    }

    iMin = Arr[0];
    
    for(iCnt = 0; iCnt < iSize ;iCnt++)
    {
        
        if(Arr[iCnt] < iMin)
        {
           iMin = Arr[iCnt];
        }
    }

    return iMin ;
}

int main()
{

    int *iPtr = NULL;
    int iLength = 0 , iCnt = 0 ,iRet = 0;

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


    iRet = MinArray(iPtr,iLength);

    printf("Minimum Elememnt from the Array is %d",iRet);


    free(iPtr);

    return 0;
}