//Accept N numbers from user and accept one one another number as NO,return index of last occurence of that NO.

// Input   :     N :   6
//              NO :   66
//       Elements  :   85  66  3  66  93  88
// Output  :  3

// Input   :     N :   6
//              NO :   93
//       Elements  :   85  66  3  66  93  88
// Output  :  4

// Input   :     N :   6
//              NO :   12
//       Elements  :   85  11  3  15  11  111
// Output  :  -1


#include <stdio.h>
#include <stdlib.h>

int LastOccurrence(int arr[], int iSize, int iNo)
{
    int i, iPos = -1;
    for (i = 0; i < iSize; i++)
    {
        if (arr[i] == iNo)
        {
            iPos = i;   // update when found
        }
    }
    return iPos;         // -1 if not found
}

int main(void)
{
    int iSize = 0, i = 0, iNo = 0, iRet = 0;

    printf("Enter number of elements: ");
    if (scanf("%d", &iSize) != 1 || iSize <= 0)
    {
        printf("Invalid size\n");
        return 1;
    }

    int *arr = (int *)malloc(iSize * sizeof(*arr));
    if (arr == NULL)
    {
        printf("Unable to allocate memory\n");
        return 1;
    }

    printf("Enter elements:\n");
    for (i = 0; i < iSize; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Enter number to search: ");
    scanf("%d", &iNo);

    iRet = LastOccurrence(arr, iSize, iNo);
    printf("Last occurrence index: %d\n", iRet);

    free(arr);
    return 0;
}
