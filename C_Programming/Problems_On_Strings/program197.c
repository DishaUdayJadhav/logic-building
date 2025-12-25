#include<stdio.h>
//Time complexity N

/////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program197.c
//  Description :   Used to Display reversed string
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////////////
void ReverseDisplay(char *str)
{

    int iCount = 0 ;
    char *start = NULL;
    start = str;

    while(*str  != '\0')
    {
        iCount++;
        str++;
    }
    str--;

  while(str >= start)
  {
    printf("%c",*str);
    str--;
  }
    printf("\n");

}

int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';
   
    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

    ReverseDisplay(Arr);

     return 0;
}