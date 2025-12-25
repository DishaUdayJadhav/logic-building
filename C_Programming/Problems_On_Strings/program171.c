
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program171.c
//  Description :   Used to Accept character from user and Count Small characters
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>

int CountSmall(char *str)
{

    int iCount = 0;

    while(*str != '\0')
    {
        if( (*str >= 'a')  &&   (*str <= 'z') )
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

   
    iRet = CountSmall(Arr);
    printf("Small letters are %d",iRet);

    return 0;
}