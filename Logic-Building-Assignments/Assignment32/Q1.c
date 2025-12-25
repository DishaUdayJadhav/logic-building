//Write a Program which accept one number and position from user and check whether bit at that position is on or off. If bit is one return TRUE otherwise return FALSE.
//Input  : 10   2
//Output : TRUE


#include<stdio.h>
#include<stdbool.h>

typedef unsigned int UINT;

bool ChkBit(UINT iNo, int iPos)
{
    UINT iMask = 1;
    UINT iResult = 0;

    iMask = iMask << (iPos - 1);
    iResult = iNo & iMask;

    return (iResult == iMask);
}

int main()
{
    UINT iValue = 0, iLocation = 0;
    bool bRet = false;

    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("Enter location : \n");
    scanf("%d",&iLocation);

    bRet = ChkBit(iValue,iLocation);

    if(bRet == true)
    {
        printf("Bit is ON at location %d\n", iLocation);
    }
    else
    {
        printf("Bit is OFF at location %d\n", iLocation);
    }

    return 0;
}
