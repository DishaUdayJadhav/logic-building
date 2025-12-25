//Special scanf case to avoid space problem in scanf
//String traversal
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program157.c
//  Description :   Used to Count Capital letters
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int CountCapital(char *str)
{
     
    int iCount = 0;

    while(*str != '\0')
    {

        if( (*str  >= 'A')  && (*str  <= 'Z'))
        {
             iCount ++;
        }
       
        str++;
    }
    return iCount;
}
int main()
{
    char Arr[50];
    int iRet = 0;

    printf("Enter the String:\n");
    scanf("%[^'\n']s",Arr);

    iRet = CountCapital(Arr);

    printf("Number of capital characters are:%d",iRet);

    return 0;

}
