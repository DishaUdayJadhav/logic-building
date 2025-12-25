//////////////////////////////////////////////////////////////////////
//
//  File name :     program117.c
//  Description :   Used to print Array Values using for loop
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>
int main()
{
    int iCnt = 0;
    int Arr[5];

    printf("Enter the Elements:\n");

    scanf("%d",&Arr[0]);
    scanf("%d",&Arr[1]);
    scanf("%d",&Arr[2]);
    scanf("%d",&Arr[3]);
    scanf("%d",&Arr[4]);


    printf("Elememnts from the array are:\n");

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }

    return 0;
}