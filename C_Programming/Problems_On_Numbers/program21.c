//////////////////////////////////////////////////////////////////////////////
//
//  File name :     program21.c
//  Descreption :   Used to Check if a Number entered By User is Even or Odd
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
/////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckEven(int iNo)
{
   return((iNo % 2) == 0);//prefer not to write this short code
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number to Check whether it is Even or Odd:\n");
    scanf("%d",&iValue);

    bRet = CheckEven(iValue);

    if(bRet == true)
    {
        printf("%d is EVEN number\n",iValue);
    }
    else 
    {
        printf("%d is ODD number\n",iValue);
    }
    return 0;
}