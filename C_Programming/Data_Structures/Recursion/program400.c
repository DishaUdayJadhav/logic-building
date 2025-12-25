#include<stdio.h>

int Addition()
{

    static int iSum = 0 , i = 1;

    if(i <= 5)
    {

        iSum = iSum + i;
        i++;

        Addition();
    }

    return iSum;
}

int main()
{

    int iRet = 0;

    iRet = Addition();

    printf("Addition is : %d\n",iRet);

    return 0;
}