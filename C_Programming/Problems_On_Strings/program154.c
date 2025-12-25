//Special scanf case to avoid space problem in scanf
//* kadhun pudhe [] taklasy
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program154.c
//  Description :   Used to Display String 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>


void Display(char str[])
{
    printf("Your Name is : %s\n",str);
}

int main()
{
    char Arr[50];

    printf("Enter Your Name :\n");
    scanf("%[^'\n']s",Arr);

    Display(Arr);

    return 0;

}
