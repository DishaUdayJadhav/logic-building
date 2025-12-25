//////////////////////////////////////////////////////////////////////////
//
//  File name :     program89.c
//  Descreption :   Used to Display A Pattren of stars using Nested For Loop
//  Author :        Disha Uday Jadhav
//  Date :          17/05/2025
//
//////////////////////////////////////////////////////////////////////////
#include <stdio.h>
// Its a Iteration
void Display()
{

    int j = 0 , i = 0;
    
    for(i = 1 ; i <= 3 ; i++)
    {
        for (j = 1; j <= 3; j++)
        {
            printf("*\t");
        }
    printf("\n");
   }
}
int main()
{

    
    Display();

    return 0;
}