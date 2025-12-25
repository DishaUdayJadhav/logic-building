////////////////////////////////////////////////////////////////////
//
//  File name :     program11.c
//  Descreption :   Used to Display Hello On Console Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
////////////////////////////////////////////////////////////////////
#include<stdio.h>
 
void Display()
{
    int iCnt = 0;

    for(iCnt = 1; iCnt <= 4; iCnt++)
    {
        printf("Hello\n");
    }        
}
int main()
{
    Display();

    return 0;
}