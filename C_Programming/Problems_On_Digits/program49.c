/////////////////////////////////////////////////////////////
//
//  File name :     program49.c
//  Descreption :   Used to Count Even Digits From a Number
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
/////////////////////////////////////////////////////////////
#include<stdio.h>

int CountEvenDigits(int iNo)
{
    int iCnt = 0, iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        if((iDigit % 2) == 0)
        {
           iCnt++;
        }
        iNo = iNo / 10;
    }

    return iCnt;
}


int main()
{
    int iValue = 0, iRet = 0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = CountEvenDigits(iValue);
   
    printf(" Even number of digts are : %d\n",iRet);

    return 0;
}