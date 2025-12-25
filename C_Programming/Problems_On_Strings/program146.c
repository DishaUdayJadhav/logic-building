//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program146.c
//  Description :   Used to Check Capital letters
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckCapital(char ch)
{

    if( ch > 65 )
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
    char cValue = '\0';
    bool bRet = false;

    printf("Enter Character:\n");
    scanf("%c",&cValue);

    bRet = CheckCapital(cValue);

    if(bRet == true)
    {
        printf(" %c is Capital",cValue);
    }
    else
    {
        printf("%c is not Capital",cValue);
    }
    

    return 0;
}