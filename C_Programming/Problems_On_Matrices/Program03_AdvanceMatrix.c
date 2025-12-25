//////////////////////////////////////////////////////////////////////
//
//  File name :     Program03_MatrixAdvanced.c
//  Description :   Advanced matrix operations in C
//  Author :        Disha Uday Jadhav
//  Date :          10/08/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>

void Accept(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Enter matrix elements:\n");
    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            scanf("%d",&Arr[i][j]);
        }
    }
}

void RowSum(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        int iSum = 0;
        for(j = 0; j < iCol; j++)
        {
            iSum += Arr[i][j];
        }
        printf("Row %d sum = %d\n", i, iSum);
    }
}

void MaxMin(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;
    int iMax = Arr[0][0], iMin = Arr[0][0];

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] > iMax) iMax = Arr[i][j];
            if(Arr[i][j] < iMin) iMin = Arr[i][j];
        }
    }

    printf("Maximum = %d\n", iMax);
    printf("Minimum = %d\n", iMin);
}

void Determinant2x2(int Arr[10][10])
{
    int iDet = (Arr[0][0] * Arr[1][1]) - (Arr[0][1] * Arr[1][0]);
    printf("Determinant = %d\n", iDet);
}

int main()
{
    int Arr[10][10];
    int iRow = 0, iCol = 0;

    printf("Enter rows and columns:\n");
    scanf("%d%d",&iRow,&iCol);

    Accept(Arr,iRow,iCol);
    RowSum(Arr,iRow,iCol);
    MaxMin(Arr,iRow,iCol);

    if(iRow == 2 && iCol == 2)
    {
        Determinant2x2(Arr);
    }

    return 0;
}
