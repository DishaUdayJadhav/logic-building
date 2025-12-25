/////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program43.c
//  Descreption :   Used to Check if a Number  entered By User is Prime or not
//  Author :        Disha Uday Jadhav
//  Date :          12/05/2025
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckPrime(int iNo)
{
    int iCnt = 0;
    

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 2; iCnt <= (iNo / 2); iCnt++)
    {
        if( (iNo % iCnt) == 0)
        {
           
            break;
        }
    }
    if(iCnt > (iNo / 2))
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
    int iValue;
    bool bRet = false;

    printf("Enter Number to Check Prime or not\n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);

    if(bRet == true)
    {
        printf("%d is Prime",iValue);
    }
    else
    {
        printf("%d is Non-Prime",iValue);
    }
    return 0;
}