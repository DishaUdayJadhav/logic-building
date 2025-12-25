#include<stdio.h>

int Factorial(int iNo)
{

    static int iFact = 1 , i = 1;

    if(i <= iNo)
    {

        iFact = iFact * i;
        i++;

        Factorial(iNo);
    }

    return iFact;
}

int main()
{

    int iRet = 0;
    int iValue = 6;

    iRet = Factorial(iValue);

    printf("Factorial of   is : %d\n",iRet);

    return 0;
}