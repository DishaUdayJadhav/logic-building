/////////////////////////////////////////////////////////////////////////////
//
//  File name :     program118.c
//  Description :   Used to accept and display Array Values using for loop
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
/////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int main()
{
    int iCnt = 0;
    int Arr[5];

    printf("Enter the Elements:\n");

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
         scanf("%d",&Arr[iCnt]);
    }

    printf("Elememnts from the array are:\n");

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }

    return 0;
}