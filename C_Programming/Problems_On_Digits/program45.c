//////////////////////////////////////////////////////////////
//
//  File name :     program45.c
//  Descreption :   Used to Display Digits and Updated Number 
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
/////////////////////////////////////////////////////////////
#include<stdio.h>

int main()
{
    int iNo = 751;
    int iDigit = 0;

    iDigit = iNo % 10;
    printf(" Digit is %d\n",iDigit); //1(Digit)
    iNo = iNo / 10;
    printf("updated iNo : %d\n",iNo);   //75


    iDigit = iNo % 10;
    printf(" Digit is %d\n",iDigit);  //5(Digit)
    iNo = iNo / 10;
    printf("updated iNo : %d\n",iNo);   //7


    iDigit = iNo % 10;
    printf(" Digit is %d\n",iDigit);  //7(Digit)
    iNo = iNo / 10;
    printf("updated iNo : %d\n",iNo);   //0

    return 0;
}