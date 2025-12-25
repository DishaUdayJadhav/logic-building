//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program145.c
//  Description :   Used to Accept & Display character & it's ASCII value
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int main()
{
    char ch = '\0';

    printf("Enter Character:\n");
    scanf("%c",&ch);

    printf("ASCII value of %c is %d\n",ch,ch);

    return 0;
}
