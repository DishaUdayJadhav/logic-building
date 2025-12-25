//////////////////////////////////////////////////////////////////////
//
//  File name :     sorting_programs.c
//  Description :   All sorting techniques in one program
//  Author :        Disha Uday Jadhav
//  Date :          05/09/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdbool.h>

void Accept(int Arr[], int iSize, bool *Sorted)
{
    int iCnt = 0;

    printf("Enter %d elements:\n", iSize);
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&Arr[iCnt]);

        if(iCnt > 0 && *Sorted == true)
        {
            if(Arr[iCnt] < Arr[iCnt - 1])
                *Sorted = false;
        }
    }
}

void Display(int Arr[], int iSize)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\t",Arr[iCnt]);
    }
    printf("\n");
}

/* Bubble Sort */
void BubbleSort(int Arr[], int iSize)
{
    int i = 0, j = 0, temp = 0;

    for(i = 0; i < iSize; i++)
    {
        for(j = 0; j < iSize - 1; j++)
        {
            if(Arr[j] > Arr[j + 1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
            }
        }
    }
}

/* Efficient Bubble Sort */
void BubbleSortEfficient(int Arr[], int iSize)
{
    int i = 0, j = 0, temp = 0;
    bool bFlag = true;

    for(i = 0; (i < iSize && bFlag == true); i++)
    {
        bFlag = false;
        for(j = 0; j < iSize - 1 - i; j++)
        {
            if(Arr[j] > Arr[j + 1])
            {
                temp = Arr[j];
                Arr[j] = Arr[j + 1];
                Arr[j + 1] = temp;
                bFlag = true;
            }
        }
    }
}

/* Selection Sort */
void SelectionSort(int Arr[], int iSize)
{
    int i = 0, j = 0, iMin = 0, temp = 0;

    for(i = 0; i < iSize - 1; i++)
    {
        iMin = i;
        for(j = i + 1; j < iSize; j++)
        {
            if(Arr[j] < Arr[iMin])
                iMin = j;
        }

        temp = Arr[i];
        Arr[i] = Arr[iMin];
        Arr[iMin] = temp;
    }
}

/* Insertion Sort */
void InsertionSort(int Arr[], int iSize)
{
    int i = 0, j = 0, selected = 0;

    for(i = 1; i < iSize; i++)
    {
        selected = Arr[i];
        for(j = i - 1; (j >= 0) && (Arr[j] > selected); j--)
        {
            Arr[j + 1] = Arr[j];
        }
        Arr[j + 1] = selected;
    }
}

int main()
{
    int Arr[100];
    int iSize = 0;
    bool Sorted = true;

    printf("Enter size:\n");
    scanf("%d",&iSize);

    Accept(Arr, iSize, &Sorted);

    printf("Before Sorting:\n");
    Display(Arr, iSize);

    SelectionSort(Arr, iSize);   

    printf("After Sorting:\n");
    Display(Arr, iSize);

    return 0;
}
