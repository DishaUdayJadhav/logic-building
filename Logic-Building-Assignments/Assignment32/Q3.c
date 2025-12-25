// Write a Program which accept one number and position from user 
// and ON that bit. Return modified number.
// Input  : 10   3
// Output : 14

#include <stdio.h>

typedef unsigned int UINT;

UINT OnBit(UINT iNo, int iPos)
{
    UINT iMask = 1;       // mask = 000...0001
    UINT iResult = 0;

    if ((iPos < 1) || (iPos > 32))   // position validation (1–32)
    {
        return iNo;   // return unchanged if invalid position
    }

    iMask = iMask << (iPos - 1);   // shift mask to required position
    iResult = iNo | iMask;         // bitwise OR → turns ON that bit

    return iResult;
}

int main()
{
    UINT iValue = 0, iLocation = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%d", &iValue);

    printf("Enter position : \n");
    scanf("%d", &iLocation);

    iRet = OnBit(iValue, iLocation);

    printf("Modified number is : %d\n", iRet);

    return 0;
}
