
///////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program174.c
//  Description :   Used to Accept character from user and Count  Capital and Small characters and Digit 
//  Author :        Disha Uday Jadhav
//  Date :          25/05/25
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

#include <stdio.h>

void CountCapitalSmallDigit(char *str)
{

    int iCountCap = 0 , iCountSmall = 0 , iCountDigit = 0;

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
        else if( (*str >= '0') &&  (*str <= '9') )
        {
            iCountDigit++;
        }
        
        str++;
        
    }
    printf("Capiatal letters are :%d\n",iCountCap);
    printf("Small letters are :%d\n",iCountSmall);
    printf("Digits are :%d\n",iCountDigit);
   
}

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
    CountCapitalSmallDigit(Arr);


    return 0;
}