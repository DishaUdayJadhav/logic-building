//Write a program which accept one number from user and off 7Th bit of that number if it is on.Return modified number.
//Input  : 79
//Output : 15

#include <stdio.h>

typedef unsigned int UINT;

UINT OffBit(UINT iNo)
{
    UINT iMask = ~(1 << 6);  // Bit 7 means position 6 (0-based indexing)
    return iNo & iMask;      // Turn that bit OFF
}

int main()
{
    UINT iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%u", &iValue);

    iRet = OffBit(iValue);

    printf("Modified number is : %u\n", iRet);

    return 0;
}
