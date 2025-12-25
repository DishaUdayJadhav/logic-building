/////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program176.c
//  Description :   Used to Accept character from user and Count Small a
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>

int Count(char *str)
{

    int iCount = 0;

    while(*str != '\0')
    {
       if(*str == 'a')
       {
            iCount++;
       }
        
        str++;      //Imp
        
    }

  return iCount;
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
     iRet = Count(Arr);
     printf("Small a's are :%d\n",iRet);


    return 0;
}