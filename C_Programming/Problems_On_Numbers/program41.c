/////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program41.c
//  Descreption :   Used to Check if a Number  entered By User is Perfect or not
//  Author :        Disha Uday Jadhav
//  Date :          12/05/2025
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckPerfect(int iNo)
{
    int iCnt = 0, iSum = 0;
    
    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for(iCnt = 1; iCnt <= (iNo/2) ;iCnt++ )
    {
        if((iNo % iCnt) == 0)
        {
            iSum = iSum + iCnt;
        }
    }
   if(iNo == iSum)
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

    printf("Enter Number to Check Perfect or not\n");
    scanf("%d",&iValue);

    bRet = CheckPerfect(iValue);

    if(bRet == true)
    {
        printf("%d is Perfect",iValue);
    }
    else
    {
        printf("%d is Non Perfect");
    }
    return 0;
}