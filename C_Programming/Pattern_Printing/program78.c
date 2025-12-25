//////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program78.c
//  Descreption :   Used to Display Stars and Frequency accepted By User Using For Loop(Decrement)
//  Author :        Disha Uday Jadhav
//  Date :          12/05/2025
//
//////////////////////////////////////////////////////////////////////////////////////////////////
// Input : 4
// output : 4 3 2 1


#include<stdio.h>

void Display( int iNo )
{

    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for( int iCnt = iNo; iCnt >= 1; iCnt--)
    {
        printf("%d\t",iCnt);
    }

    printf("\n");
}

int main()
{
    int iValue = 0;

    printf("Enter frequency\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}


// Time Complexity O(N)
//N is a natural Number
//where N >= 0 and  N<= Infinity 