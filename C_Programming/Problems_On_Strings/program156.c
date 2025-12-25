//Special scanf case to avoid space problem in scanf
//String traversal
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program156.c
//  Description :   Used to Display String length
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int strlenX(char *str)
{
     
    int iCount = 0;

    while(*str != '\0')
    {
        iCount ++;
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

    iRet = strlenX(Arr);

    printf("Number of characters are:%d",iRet);

    return 0;

}
