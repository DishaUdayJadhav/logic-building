//Accept N Numbers from user and return difference between summation of even elements and summation of odd elements

//Input :   N : 6
//          Elements: 85  66  3  80  93  88
//Output : 53(234 - 181)


#include<stdio.h>
#include<stdlib.h>

int SumDifference(int Arr[], int iSize)
{
    int iCnt = 0, iEvenSum = 0, iOddSum = 0;

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] % 2 == 0)
        {
            iEvenSum += Arr[iCnt];
        }
        else
        {
            iOddSum += Arr[iCnt];
        }
    }

   return iEvenSum - iOddSum;

}

int main()
{
    int iLength = 0, iCnt = 0, iRet = 0;
    int *ptr = NULL;

    printf("Enter the number of elements:\n");
    scanf("%d", &iLength);

    ptr = (int *)malloc(iLength * sizeof(int));

    if(ptr == NULL)
    {
        printf("Unable to allocate memory.\n");
        return -1;
    }

    printf("Enter the elements:\n");
    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        scanf("%d", &ptr[iCnt]);
    }

    iRet = SumDifference(ptr, iLength);
    printf("Difference between sum of odd and even elements: %d\n", iRet);

    free(ptr);
    return 0;
}
