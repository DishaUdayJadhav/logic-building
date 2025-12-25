//////////////////////////////////////////////////////////////////////
//
//  File name :     program116.c
//  Description :   Used to Access  Array Values using for loop
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////
#include<stdio.h>

int main()
{
    int iCnt = 0;
    int Arr[5] = {10,20,30,40,50};

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
        printf("%d\n",Arr[iCnt]);
    }

   
    return 0;
}