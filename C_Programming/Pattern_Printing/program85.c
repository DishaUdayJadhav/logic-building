////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program85.c
//  Descreption :   Used to accept frequency and character from user and display character on screen 
//  Author :        Disha Uday Jadhav
//  Date :          17/05/2025
//
/////////////////////////////////////////////////////////////////////////////////////////////////////
// Input : 4  #
// output : # # # #

// Input : 5  &
// output : & & & & &

// Input : 3 z
// output : z z z

#include <stdio.h>

void Display(int iNo, char ch)
{

    int iCnt = 0;

    if (iNo < 0)
    {
        iNo = -iNo;
    }
    for (iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("%c\t", ch);
    }
}

int main()
{
    int iValue = 0;
    char cValue = '\0';

    printf("Enter frequency\n");
    scanf("%d", &iValue);

    printf("Enter  character:\n");
    scanf("%c", &cValue);

    printf("accepted character is :%c", cValue);
    Display(iValue, cValue);

    return 0;
}

// Time Complexity O(N)
// N is a natural Number
// where N >= 0 and  N<= Infinity
