//////////////////////////////////////////////////////////////////////////
//
//  File name :     program88.c
//  Descreption :   Used to Display A Pattren of stars using Iteartaion 
//  Author :        Disha Uday Jadhav
//  Date :          17/05/2025
//
//////////////////////////////////////////////////////////////////////////
#include <stdio.h>
// Its a Iteration
void Display()
{

    int j = 0;
    for (j = 1; j <= 3; j++)
    {
        printf("*\t");
    }
    printf("\n");

    for (j = 1; j <= 3; j++)
    {
        printf("*\t");
    }
    printf("\n");

    for (j = 1; j <= 3; j++)
    {
        printf("*\t");
    }
    printf("\n");
}

int main()
{

    Display();

    return 0;
}