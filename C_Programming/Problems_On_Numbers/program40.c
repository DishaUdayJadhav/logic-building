////////////////////////////////////////////////////////////////////////////
//
//  File name :     program40.c
//  Descreption :   Used to Check a Number entered By User is Prime or not 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>
//Prime but not executing wrong program
bool CheckPrime(int iNo)
{
    int iCnt = 0;
    bool bFlag = true;


    if(iNo < 0)
    {
        iNo = -iNo;   //Updator 
    }
    for(iCnt = 2; iCnt <= (iNo/2) ; iCnt++)
    {
        
        if( ((iNo % iCnt) == 0)  )
        {
            
            bFlag=false;
            break;

        }
    }
    return bFlag;
   
}
int main()
{
    int iValue = 0;
    bool bRet = false;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    bRet = CheckPrime(iValue);

    if(bRet == true)
    {
        printf("%d is Prime number\n",iValue);

    }
    else
    {
         printf("%d is Non Prime number\n",iValue);
    }

    return 0;
}