//Write a Program which accept one number and position from user and toggle contents of first and last nibble of the number.Return modified number(Nibble is a group of four bits).



#include<stdio.h>

typedef unsigned int UINT;

UINT ToggleNibble(UINT iNo)
{
    UINT iMask = 0xF000000F;   // Mask for first and last nibble
    UINT iResult = 0;

    iResult = iNo ^ iMask;     // Toggle using XOR

    return iResult;
}

int main()
{
    UINT iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%u",&iValue);

    iRet = ToggleNibble(iValue);

    printf("Modified number is : %u\n",iRet);

    return 0;
}
