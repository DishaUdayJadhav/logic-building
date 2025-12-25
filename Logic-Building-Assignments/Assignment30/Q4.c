//Write a program which checks whether 7th & 8th  & 9th  bit is ON or OFF.

#include <stdio.h>
#include <stdbool.h>

typedef unsigned int UINT;
typedef int BOOL;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)
{
    UINT iMask = 0x000001C0; // Bits 7, 8, 9
    UINT iResult = iNo & iMask;

    if (iResult == iMask)
        return TRUE;
    else
        return FALSE;
}

int main()
{
    UINT iValue = 0;
    BOOL bRet = FALSE;

    printf("Enter number: ");
    scanf("%u", &iValue);

    bRet = ChkBit(iValue);

    if (bRet == TRUE)
        printf("7th, 8th, and 9th bits are ON\n");
    else
        printf("One or more of 7th, 8th, or 9th bits are OFF\n");

    return 0;
}
