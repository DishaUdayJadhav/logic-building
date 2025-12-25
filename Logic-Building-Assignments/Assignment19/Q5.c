//Accept N numbers from user and accept one another number as NO, return frequency of NO from it
//Input :   N : 6
//          NO: 66
//          Elements: 85  66  3  66  93  88 
//Output : 2

#include <stdio.h>
#include <stdlib.h>

int FrequencyOfNumber(int Arr[], int iLength, int iNo)
{
    int iCnt = 0, iFreq = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        if(Arr[iCnt] == iNo)
        {
            iFreq++;
        }
    }

    return iFreq;
}

int main()
{
    int iSize = 0, iCnt = 0, iRet = 0, iNo = 0;
    int *p = NULL;

    printf("Enter number of elements: ");
    scanf("%d", &iSize);

    printf("Enter the number to search (NO): ");
    scanf("%d", &iNo);

    p = (int *)malloc(iSize * sizeof(int));
    if(p == NULL)
    {
        printf("Unable to allocate memory\n");
        return -1;
    }

    printf("Enter %d elements:\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("Enter element %d: ", iCnt + 1);
        scanf("%d", &p[iCnt]);
    }

    iRet = FrequencyOfNumber(p, iSize, iNo);
    printf("Frequency of %d: %d\n", iNo, iRet);

    free(p);
    return 0;
}
