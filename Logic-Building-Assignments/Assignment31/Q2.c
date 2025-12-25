//Write a program which accept one number from user and off 7th and 10th  bit of that number .Return modified number.
//Input  : 577
//Output : 1

#include <stdio.h>

typedef unsigned int UINT;

UINT OffBit(UINT iNo)
{
    UINT iMask = ~((1 << 6) | (1 << 9)); // Off 7th bit (pos 6) and 10th bit (pos 9)
    return iNo & iMask;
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
