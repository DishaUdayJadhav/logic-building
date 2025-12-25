/////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program36.c
//  Descreption :   Used to Display Factors & Non-Factors of Number  entered By User 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

void DisplayFactorsNonFactors(int iNo)
{
    int iCnt = 0;


    if(iNo < 0)
    {
        iNo = -iNo;   //Updator 
    }
    for(iCnt = 1; iCnt < iNo ;iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            printf("Factors of %d is : %d\n", iNo ,iCnt);
        }
        else
        {
            printf("Non factor  %d is: %d\n",iNo ,iCnt);
        }
       
    }
}

int main()
{
    int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    DisplayFactorsNonFactors(iValue);

    return 0;
}