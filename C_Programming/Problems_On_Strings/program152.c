//Special scanf case to avoid space problem in scanf
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program152.c
//  Description :   Used to Check Capital character 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int main()
{
    char Arr[50];

    printf("Enter Your Name :\n");
    scanf("%[^'\n']s",Arr);

    printf("Your Name is : %s\n",Arr);

    return 0;
}