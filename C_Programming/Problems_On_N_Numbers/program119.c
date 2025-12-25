
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program119.c
//  Description :   Program which contains Call by Address and call by value both
//  Author :        Disha Uday Jadhav
//  Date :          23/05/25
//
//////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>


void Display(int *ptr, int iSize)
{

    printf("Elements of the Array are :\n");
    printf("%d\n",*ptr);
    ptr++;

    printf("%d\n",*ptr);
    ptr++;

    printf("%d\n",*ptr);
    ptr++;

    printf("%d\n",*ptr);
    ptr++;
    
    printf("%d\n",*ptr);
    ptr++;

}

int main()
{
    int iCnt = 0;
    int Arr[5];

    printf("Enter the Elements:\n");

    for(iCnt = 0; iCnt < 5; iCnt++)
    {
         scanf("%d",&Arr[iCnt]);
    }

    Display(Arr,5);     //Display(100,5)

    return 0;
}