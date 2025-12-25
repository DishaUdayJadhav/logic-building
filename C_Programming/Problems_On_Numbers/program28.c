///////////////////////////////////////////////////////////////////////
//
//  File name :     program28.c
//  Description :   Used to display factorial of number entered by user 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
///////////////////////////////////////////////////////////////////////

#include <stdio.h>

// Input: 5
// Output: 1*2*3*4*5 = 120

unsigned long Factorial(unsigned int iNo)
{
    int iCnt = 0;
    unsigned long iFact = 1;

    for(iCnt = 1; iCnt <= iNo; iCnt++)
    {
        iFact = iFact * iCnt;
    }        
    return iFact;
}

int main()
{
    int iValue = 0;
    unsigned long iRet = 0;

    printf("Enter number:\n");
    scanf("%d", &iValue);

    if(iValue < 0)
    {
        printf("Invalid input. Please enter a non-negative number.\n");
        return 0;
    }

    iRet = Factorial((unsigned int)iValue);
    printf("Factorial is: %lu\n", iRet);

    return 0;
}
