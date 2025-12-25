//////////////////////////////////////////////////////////////////////
//
//  File name :     program13.c
//  Descreption :   Used to Display Numbers From 1 to 5 Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>
void Display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 5; iCnt++)
    {
        printf("%d\n",iCnt);
    }        
}

int main()
{
  
     Display();

    return 0;
}