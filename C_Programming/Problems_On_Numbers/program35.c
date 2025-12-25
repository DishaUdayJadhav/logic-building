///////////////////////////////////////////////////////////////////////
//
//  File name :     program35.c
//  Descreption :   Used to Display Factors of Number  entered By User 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////
#include<stdio.h>

void DisplayFactors(int iNo)
{
    int iCnt=0;

    if(iNo < 0)
    {
        iNo = -iNo;   //Updator 
    }
    for(iCnt = 1; iCnt <= (iNo/2) ;iCnt++)
    {
        if((iNo % iCnt) == 0)
        {
            printf("%d\n",iCnt);
        }
       
    }
}
int main()
{
    int iValue = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    DisplayFactors(iValue);

    return 0;
}