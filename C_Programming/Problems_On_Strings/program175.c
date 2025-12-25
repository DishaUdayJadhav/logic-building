/////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program175.c
//  Description :   Used to Accept character from user and Count Whitespaces 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>

int CountSpace(char *str)
{

    int iCount = 0;

    while(*str != '\0')
    {
       if(*str == ' ')
       {
            iCount++;
       }
        
        str++;
        
    }

  return iCount;
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
     iRet = CountSpace(Arr);
     printf("White spaces are :%d\n",iRet);


    return 0;
}