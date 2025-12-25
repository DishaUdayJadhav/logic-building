
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program123.c
//  Description :   Used to Display Summation of Array Elements
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

int Summation(int ptr[], int iSize)
{

    int iCnt = 0 , iSum = 0;
    
    for(iCnt = 0 ;iCnt < iSize ; iCnt++)
    {
        iSum = iSum + ptr[iCnt];
       
    }    
    return iSum;
}

int main()
{
    int iCnt = 0, iRet = 0;
    int Arr[5];

    printf("Enter the Elements:\n");

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
         scanf("%d",&Arr[iCnt]);
    }

     iRet = Summation(Arr,5);     //Display(100,5)

     printf("Addition is :%d\n",iRet);

    return 0;
}