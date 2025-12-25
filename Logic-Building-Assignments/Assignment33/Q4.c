// Write a program which accept one number from user , 
// two positions and check whether bit at first or bit at second is ON or OFF.
// Input   :  257
// Output  :  TRUE

#include<stdio.h>
#include<stdbool.h>

typedef int BOOL;
typedef unsigned int UINT;

#define TRUE 1
#define FALSE 0

BOOL ChkBit(UINT iNo, int iPos1, int iPos2)  
{
    UINT iMask1 = 1 << (iPos1 - 1);
    UINT iMask2 = 1 << (iPos2 - 1);
    UINT iMask = iMask1 | iMask2;   
    UINT iResult = iNo & iMask;

    if(iResult != 0)   
        return TRUE;
    else
        return FALSE;
}

int main()
{
    UINT iValue = 0, iLocation1 = 0, iLocation2 = 0;
    BOOL bRet = FALSE;
    
    printf("Enter number : \n");
    scanf("%d",&iValue);

    printf("Enter first position : \n");
    scanf("%d",&iLocation1);

    printf("Enter second position : \n");
    scanf("%d",&iLocation2);

    bRet = ChkBit(iValue,iLocation1,iLocation2);

    if(bRet == TRUE)
    {
        printf("bit is ON\n");
    }
    else
    {
        printf("bit is OFF\n");
    }

    return 0;
}
