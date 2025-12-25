/////////////////////////////////////////////////////////////////
//
//  File name :     program47.c
//  Descreption :   Used to Count Digits From a Number
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
/////////////////////////////////////////////////////////////////
#include<stdio.h>

int CountDigits(int iNo)
{
    int iDigit = 0, iCnt = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iNo = iNo / 10;
        iCnt++;
        
    }
    return iCnt;
}
int main()
{
    int iValue = 0,iRet=0;

    printf("Enter number :\n");
    scanf("%d",&iValue);

    iRet = CountDigits(iValue);
   
    printf("number of digts are : %d\n",iRet);

    return 0;
}