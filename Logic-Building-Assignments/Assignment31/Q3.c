//Write a program which accept one number from user and toggle 7th bit of that number .Return modified number.
//Input  : 137
//Output : 201

#include <stdio.h>

typedef unsigned int UINT;

UINT ToggleBit(UINT iNo)
{
    UINT iMask = 1 << 6;   // 7th bit (position 6)
    return iNo ^ iMask;    // Toggle the bit
}

int main()
{
    UINT iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%u", &iValue);

    iRet = ToggleBit(iValue);

    printf("Modified number is : %u\n", iRet);

    return 0;
}
