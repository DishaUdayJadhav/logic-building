// Write a program which accept one number from user and range of positions from user.Toggle all bits from that range.
// Input   :  897   9   13
// Output  :  Toggle all bits from position 9 to 13 of input number ie 879


#include<stdio.h>
typedef unsigned int UINT;

UINT ToggleRange(UINT iNo, int iStart, int iEnd)
{
    UINT iMask1 = 0xFFFFFFFF;   // all bits 1
    UINT iMask2 = 0xFFFFFFFF;

    UINT iMask = 0;
    UINT iResult = 0;

    // Create mask with 1s from iStart to iEnd
    iMask1 = iMask1 << (iStart - 1);
    iMask2 = iMask2 >> (32 - iEnd);

    iMask = iMask1 & iMask2;

    // Toggle bits using XOR
    iResult = iNo ^ iMask;

    return iResult;
}

int main()
{
    UINT iValue = 0, iRet = 0;
    int iStart = 0, iEnd = 0;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("Enter starting position : \n");
    scanf("%d",&iStart);

    printf("Enter ending position : \n");
    scanf("%d",&iEnd);

    iRet = ToggleRange(iValue,iStart,iEnd);

    printf("Modified number is : %d\n",iRet);

    return 0;
}
