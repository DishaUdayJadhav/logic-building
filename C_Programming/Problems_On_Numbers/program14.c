///////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program14.c
//  Descreption :   Used to Display Numbers From 1 to the  Number given by user, Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

// Iteration 

void Display(int iNo)
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%d\n",iCnt);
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