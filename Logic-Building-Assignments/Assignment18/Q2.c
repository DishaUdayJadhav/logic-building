//Accept N Numbers from user and return all such elements which are divisible by 5
//Input :   N : 6
//          Elements: 85  66  3  80  93  88
//Output : 85   80



#include<stdio.h>
#include<stdlib.h>
int DivisibleBy5(int Arr[], int iSize)
{
    int iCnt = 0, count = 0;

   
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] % 5 == 0)
        {
            printf("%d ", Arr[iCnt]);
            count++;
        }
    }
    printf("\n");
    return iCnt;  // return how many elements divisible by 5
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

    iRet = DivisibleBy5(ptr, iLength);
    printf("Elements divided by 5 are : %d\n", iRet);

    free(ptr);
    return 0;
}
