//Dynamic Memory Allocation
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program132.c
//  Description :   Used to Search an element
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

bool Search(int Arr[],int iSize)
{
    int iCnt = 0 ;

    if( (Arr == NULL) || (iSize <= 0) )
    {
        return false;
    }

    for( iCnt = 0 ; iCnt < iSize; iCnt++)
    {
        if( Arr[iCnt] == 11)
        {
             break;
        }
       
    }

    if(iCnt == iSize)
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
    
    int iLength = 0 , iCnt = 0;
    bool bRet = false;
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

    bRet = Search(ptr,iLength);
    
   if(bRet == true)
   {
    printf("11 is present");
   }
   else
   {
    printf("11 is not present");
   }


    //Step 3: Deallocate the Memory
    free(ptr);

    return 0;
}