#include<stdio.h>

int Factorial()
{

    static int iFact = 1 , i = 1;

    if(i <= 5)
    {

        iFact = iFact * i;
        i++;

        Factorial();
    }

    return iFact;
}

int main()
{

    int iRet = 0;

    iRet = Factorial();

    printf("Factorial is : %d\n",iRet);

    return 0;
}