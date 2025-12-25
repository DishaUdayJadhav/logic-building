//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program134.c
//  Description :   Used to Search an element
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Search(int Arr[], int iSize ,int iNo)
{
    int iCnt = 0;

    if( (Arr == NULL) || (iSize <= 0) )
    {
        return false;
    }

    for(iCnt = 0; iCnt < iSize ;iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            break;
        }
    }

    if( iCnt == iSize)
    {
        return false;
    }
    else
    {
        return true;
    }
}

int main()
{

    int *iPtr = NULL;
    int iLength = 0 , iValue = 0 , iCnt = 0;
    bool bRet = false;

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

    printf("Enter the Value that you want to search:\n");
    scanf("%d",&iValue);

    bRet = Search(iPtr,iLength,iValue);

    if(bRet == true)
    {
        printf("%d is Present in Array",iValue);
    }
    else
    {
        printf("%d is not Present in the array",iValue);
    }


    free(iPtr);

    return 0;
}