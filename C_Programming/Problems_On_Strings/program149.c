//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program149.c
//  Description :   Used to Check Small character 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>
#include<stdbool.h>

bool CheckSmall(char ch)
{

    if( (ch >= 'a')  &&   (ch <= 'z') )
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

    bRet = CheckSmall(cValue);

    if(bRet == true)
    {
        printf(" %c is Small",cValue);
    }
    else
    {
        printf("%c is not Small",cValue);
    }
    

    return 0;
}