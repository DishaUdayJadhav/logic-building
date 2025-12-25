/////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program39.c
//  Descreption :   Used to Check if a Number  entered By User is Perfect or not
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
/////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckPerfect(int iNo)
{
    int iCnt = 0, iSum = 0;


    if(iNo < 0)
    {
        iNo = -iNo;   //Updator 
    }
    for(iCnt = 1; iCnt <= (iNo/2) ; iCnt++)
    {
        
        if( ((iNo % iCnt) == 0)  )
        {
            
            iSum = iSum + iCnt;

        }
    }
    if(iSum == iNo)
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

    printf("Enter number:\n");
    scanf("%d",&iValue);

    bRet = CheckPerfect(iValue);

    if(bRet == true)
    {
        printf("%d is Perfect number\n",iValue);

    }
    else
    {
         printf("%d is Non Perfect number\n",iValue);
    }

    return 0;
}