/////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program168.c
//  Description :   Used to Accept character from user and Display number of characters
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>

int StrLenX(char *str)
{

    int iCount = 0;

    if(str == NULL)
    {
        return -1;
    }
    while(*str != '\0')
    {
          str++;
          iCount++;
    }
    return iCount;
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
    iRet = StrLenX(Arr);
    printf("Count is %d",iRet);

    return 0;
}