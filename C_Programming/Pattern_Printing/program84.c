////////////////////////////////////////////////
//
//  File name :     program84.c
//  Descreption :   Used to Display Number Line 
//  Author :        Disha Uday Jadhav
//  Date :          17/05/2025
//
///////////////////////////////////////////////
// Input : 4
// output :  -4  -3  -2  -1   0   1   2   3   4 
//Combined loop


#include<stdio.h>

void Display( int iNo )
{

    int iCnt = 0;

    if(iNo < 0)
    {
        iNo = -iNo;
    }

    for( int iCnt = -iNo;  iCnt <=iNo; iCnt++)    //2N
    {
        printf("%d\t",iCnt);
    }
    

    //2N time complexity because input is 4 but loop running 8 times
}


int main()
{
    int iValue = 0;

    printf("Enter frequency\n");
    scanf("%d",&iValue);

    Display(iValue);

    return 0;
}


