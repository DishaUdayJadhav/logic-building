#include<stdio.h>

int Factorial(int iNo)
{

    int iFact = 1 , i = 1;

    while(i <= iNo)
    {

        iFact = iFact * i;
        i++;
    }

    return iFact;
}

int main()
{

    int iRet = 0;
    int iValue = 6;

    iRet = Factorial(iValue);

    printf("Factorial of %d  is : %d\n",iValue,iRet);

    return 0;
}