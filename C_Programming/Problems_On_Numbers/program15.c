////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program15.c
//  Descreption :   Used to Display "Hello" with  a Frequency entered By User,using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

// Iteration 

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d : Hello\n",iCnt);
    }        
}

int main()
{
    int iValue = 0;

    printf("Enter the frequency : \n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}