//Write a program which accept one number from user and on its first 4 bits .Return modified number.
//Input  : 73
//Output : 79

#include<stdio.h>

typedef unsigned int UINT;

UINT OnBit(UINT iNo)
{
    // Mask for first 4 bits ON (bits 1 to 4)
    UINT iMask = 0xF;   
    UINT iResult = 0;
    
    // OR operation to turn ON bits
    iResult = iNo | iMask;   
    
    return iResult;
}

int main()
{
    UINT iValue = 0, iRet = 0;

    printf("Enter number : \n");
    scanf("%u",&iValue);

    iRet = OnBit(iValue);

    printf("Modified number is : %u\n",iRet);

    return 0;
}
