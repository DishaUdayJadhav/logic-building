///////////////////////////////////////////////////////////////////////
//
//  File name :     program27.c
//  Descreption :   Used to Display Factorial of Number  entered By User 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////
#include<stdio.h>
#define ERR_INVALID -1
//Input:5
//1*2*3*4*5=120

int Factorial(unsigned iNo) //if used unsigned there is no need to write filter for negative value
{
    int iCnt = 0, iFact = 1;

    if(iNo < 0)
    {
        return ERR_INVALID; //Filter
    }

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
         iFact = iFact * iCnt;
    }        
    return iFact;
}

int main()
{
    unsigned int iValue=0;
    int iRet=0;

    printf("Enter number:\n");
    scanf("%u",&iValue);

    iRet=Factorial(iValue);

    if(iRet == ERR_INVALID)
    {
        printf("Invalid input");
    }
    else
    {
        printf("Factorial is:%d",iRet);
    }

     return 0;
}