///////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program173.c
//  Description :   Used to Accept character from user and Count  Capital and Small characters (Use this)
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////
#include <stdio.h>

void CountCapitalSmall(char *str)
{

    int iCountCap = 0 , iCountSmall = 0;

    while(*str != '\0')
    {
        if( (*str >= 'A')  &&   (*str <= 'Z') )
        {
               iCountCap++;
            
        }
        else if( (*str >= 'a')  &&   (*str <= 'z') )
        {
            iCountSmall++;
        }
        
        str++;
        
    }
    printf("Capiatal letters are :%d\n",iCountCap);
    printf("Small letters are :%d\n",iCountSmall);
   
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
    CountCapitalSmall(Arr);


    return 0;
}