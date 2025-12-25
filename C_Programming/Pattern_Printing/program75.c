////////////////////////////////////////////////////////////////////////
//
//  File name :     program75.c
//  Descreption :   Used to Display Stars and Frequency accepted By User
//  Author :        Disha Uday Jadhav
//  Date :          12/05/2025
//
////////////////////////////////////////////////////////////////////////
// Input : 4
// output : * * * *

/*
    start
        Accept from 1 to that frequency
        Iterate from 1 to that frequency
            Display * on screen
        continue    
*/

#include<stdio.h>

void Display( int iNo )
{

    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for( int iCnt = 1; iCnt <= iNo; iCnt++)
    {
        printf("*\t");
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