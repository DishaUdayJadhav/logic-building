//////////////////////////////////////////////////////////////////////
//
//  File name :     searching_programs.c
//  Description :   All searching techniques in one program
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
    printf("Elements are:\n");
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        printf("%d\t",Arr[iCnt]);
    }
    printf("\n");
}

/* Linear / Sequential Search : O(N) */
bool LinearSearch(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            return true;
    }
    return false;
}

/* Linear Search using Recursion */
bool LinearSearchRec(int Arr[], int iSize, int iNo, int iIndex)
{
    if(iIndex == iSize)
        return false;

    if(Arr[iIndex] == iNo)
        return true;

    return LinearSearchRec(Arr, iSize, iNo, iIndex + 1);
}

/* Binary Search : O(log N) */
bool BinarySearch(int Arr[], int iSize, int iNo, bool Sorted)
{
    if(Sorted == false)
        return false;

    int iStart = 0, iEnd = iSize - 1, iMid = 0;

    while(iStart <= iEnd)
    {
        iMid = (iStart + iEnd) / 2;

        if(Arr[iMid] == iNo)
            return true;
        else if(iNo < Arr[iMid])
            iEnd = iMid - 1;
        else
            iStart = iMid + 1;
    }
    return false;
}

/* Binary Search using Recursion */
bool BinarySearchRec(int Arr[], int iNo, int iStart, int iEnd)
{
    if(iStart > iEnd)
        return false;

    int iMid = (iStart + iEnd) / 2;

    if(Arr[iMid] == iNo)
        return true;
    else if(iNo < Arr[iMid])
        return BinarySearchRec(Arr, iNo, iStart, iMid - 1);
    else
        return BinarySearchRec(Arr, iNo, iMid + 1, iEnd);
}

/* Count frequency */
int Frequency(int Arr[], int iSize, int iNo)
{
    int iCnt = 0, iCount = 0;
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            iCount++;
    }
    return iCount;
}

/* First occurrence */
int FirstOccurrence(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        if(Arr[iCnt] == iNo)
            return iCnt;
    }
    return -1;
}

/* Last occurrence */
int LastOccurrence(int Arr[], int iSize, int iNo)
{
    int iCnt = 0;
    for(iCnt = iSize - 1; iCnt >= 0; iCnt--)
    {
        if(Arr[iCnt] == iNo)
            return iCnt;
    }
    return -1;
}

int main()
{
    int Arr[100];
    int iSize = 0, iNo = 0;
    bool Sorted = true;

    printf("Enter size:\n");
    scanf("%d",&iSize);

    Accept(Arr, iSize, &Sorted);
    Display(Arr, iSize);

    printf("Enter element to search:\n");
    scanf("%d",&iNo);

    printf("Linear Search: %s\n", LinearSearch(Arr, iSize, iNo) ? "true" : "false");
    printf("Linear Search Rec: %s\n", LinearSearchRec(Arr, iSize, iNo, 0) ? "true" : "false");
    printf("Binary Search: %s\n", BinarySearch(Arr, iSize, iNo, Sorted) ? "true" : "false");
    printf("Binary Search Rec: %s\n", BinarySearchRec(Arr, iNo, 0, iSize - 1) ? "true" : "false");
    printf("Frequency: %d\n", Frequency(Arr, iSize, iNo));
    printf("First Occurrence: %d\n", FirstOccurrence(Arr, iSize, iNo));
    printf("Last Occurrence: %d\n", LastOccurrence(Arr, iSize, iNo));

    return 0;
}
