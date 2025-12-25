////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program24.c
//  Descreption :   Used to Display Summation of Numbers ,in a frequency entered By User 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

//Input:5
//1+2+3+4+5=15

int Summation(int iNo)
{
    int iCnt = 0, iSum = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iSum = iSum + iCnt;
    }        
    return iSum;
}

int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet=Summation(iValue);

    printf("Summation is %d\n",iRet);
  
    return 0;
}