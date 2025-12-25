///////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program23.c
//  Descreption :   Used to Check if a Numbers entered By User is Divisible by 5 and 3 both 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckDivisible(int iNo)
{
    bool bResult = false;

    if( ((iNo % 3 ) == 0) && ((iNo % 5) == 0) )

    {
        bResult = true;
    }
    else
    {
        bResult = false;

    }
    return bResult;
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number to Check whether it is Divisible by 3 and 5 or not:\n");
    scanf("%d",&iValue);

    bRet = CheckDivisible(iValue);

    if(bRet == true)
    {
        printf("%d is Divisible  by 3 and 5 both\n",iValue);
    }
    else 
    {
        printf("%d is not divisible by 3 or 5\n",iValue);
    }
    return 0;
}