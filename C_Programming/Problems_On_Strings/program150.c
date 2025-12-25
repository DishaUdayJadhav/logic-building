//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program150.c
//  Description :   Used to Check Digit 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckDigit(char ch)
{

    if( (ch >= '0')  &&   (ch <= '9') )
    {
        return true;
    }
    else
    {
        return false;
    }

}

int main()
{
    char cValue = 0;
    bool bRet = false;

    printf("Enter Character:\n");
    scanf("%c",&cValue);

    bRet = CheckDigit(cValue);

    if(bRet == true)
    {
        printf(" %c is a Digit",cValue);
    }
    else
    {
        printf("%c is not a Digit",cValue);
    }
    

    return 0;
}