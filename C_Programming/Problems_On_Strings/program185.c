/////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program185.c
//  Description :   Used to Count Character Frequency
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////////////

#include<stdio.h>

//Case sensitive
int CharFrequency(char *str,char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ch)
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
    char cValue = '\0';
    int iRet = 0;


    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

    printf("Enter character :\n");
    scanf(" %c",&cValue);

    iRet = CharFrequency(Arr,cValue);
    printf("%c Occurs %d Times",cValue,iRet);
    
     return 0;
}