///////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program19.c
//  Descreption :   Used to Check whether number entered By User is Even or not ,using if-else ladder
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckEven(int iNo)
{
    
    if((iNo % 2) == 0)
    {
        return true;
    }
    else
    {
        return false;

    }
}

int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number to Check whether it is Even or Odd:\n");
    scanf("%d",&iValue);

    bRet=CheckEven(iValue);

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