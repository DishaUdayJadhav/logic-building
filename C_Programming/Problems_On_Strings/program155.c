//Special scanf case to avoid space problem in scanf
//String traversal
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program155.c
//  Description :   Used to Display String  using While loop
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>


void Display(char *str)
{
   while(*str != '\0')
   {
    printf("%c\n",*str);
    str++;
   }
}
int main()
{
    char Arr[50];

    printf("Enter the String:\n");
    scanf("%[^'\n']s",Arr);

    Display(Arr);

    return 0;

}
