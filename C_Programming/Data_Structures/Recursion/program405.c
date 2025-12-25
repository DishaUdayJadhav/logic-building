#include<stdio.h>
//output nahi yet just smjnya sathi thevlay code
int Factorial(int iNo)
{

    static int iFact = 1 ;

    if(iNo > 1)
    {

        iFact = iFact * iNo;
        Factorial(iNo--);           //he nahi chalat 


    }

    return iFact;
}

int main()
{

    int iRet = 0;
    int iValue = 6;

    iRet = Factorial(iValue);

    printf("Factorial of  %d is : %d\n",iValue,iRet);

    return 0;
}