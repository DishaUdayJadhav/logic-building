#include<stdio.h>

int Addition()
{

    int iSum = 0 , i = 1;

    while(i <= 5)
    {

        iSum = iSum + i;
        i++;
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