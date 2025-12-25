//Write a program which accept two numbers from user and display position of common On Bits from that two numbers.
//Input   :  10  15         (1010    1111)
//Output  :  2    4


#include <stdio.h>

typedef unsigned int UINT;

void CommonBits(UINT iNo1, UINT iNo2)
{
    UINT iResult = iNo1 & iNo2;   // AND operation keeps only common ON bits
    int iPos = 1;                 // Bit position counter (starting from 1)

    printf("Common ON bit positions: ");
    while(iResult != 0)
    {
        if(iResult & 1)   // If last bit is ON
        {
            printf("%d ", iPos);
        }
        iResult = iResult >> 1;   // Shift right
        iPos++;
    }
    printf("\n");
}

int main()
{
    UINT iValue1 = 0, iValue2 = 0;

    printf("Enter first number: \n");
    scanf("%d",&iValue1);

    printf("Enter second number: \n");
    scanf("%d",&iValue2);

    CommonBits(iValue1,iValue2);

    return 0;
}
