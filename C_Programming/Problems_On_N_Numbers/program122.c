#include<stdio.h>

void Display(int ptr[], int iSize)
{

    int iCnt = 0;
    printf("Elements of the Array are :\n");

    for(iCnt = 0 ;iCnt < iSize ;iCnt++)
    {
         printf("%d\n",ptr[iCnt]);
    }    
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