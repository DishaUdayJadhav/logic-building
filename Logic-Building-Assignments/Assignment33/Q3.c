// Write a program which accept one number from user and check whether 
// 9th or 12th bit is on or off.
// Input   :  257
// Output  :  TRUE

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo)  
{
    UINT iMask1 = 0x00000100;   // Mask for 9th bit (256)
    UINT iMask2 = 0x00000800;   // Mask for 12th bit (2048)
    UINT iMask = iMask1 | iMask2; // Combine using OR
    UINT iResult = 0;

    iResult = iNo & iMask;

    if(iResult != 0)    // if either 9th OR 12th bit is ON
    {
        return TRUE;
    }
    else
    {
        return FALSE;
    }
}

int main()
{
    UINT iValue = 0;
    BOOL bRet = FALSE;
    
    printf("Enter number : \n");
    scanf("%d",&iValue);

    bRet = ChkBit(iValue);

    if(bRet == TRUE)
    {
        printf("9th or 12th bit is ON\n");
    }
    else
    {
        printf("9th and 12th bit is OFF\n");
    }

    return 0;
}
