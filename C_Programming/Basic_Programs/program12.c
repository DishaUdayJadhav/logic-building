//////////////////////////////////////////////////////////////////////
//
//  File name :     program12.c
//  Descreption :   Used to Display Numbers From 1 to 4 Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
////////////////////////////////////////////////////////////////////////
#include<stdio.h>

void Display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 4; iCnt++)
    {
        printf("%d\n",iCnt);
    }        
}

int main()
{
    Display();

    return 0;
}