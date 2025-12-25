//////////////////////////////////////////////////////////////////////
//
//  File name :     Program02_MatrixIntermediate.c
//  Description :   Intermediate matrix checks in C
//  Author :        Disha Uday Jadhav
//  Date :          10/08/2025
//
//////////////////////////////////////////////////////////////////////

#include<stdio.h>
#include<stdbool.h>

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

bool IsSquare(int iRow, int iCol)
{
    return (iRow == iCol);
}

bool IsIdentity(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if((i == j && Arr[i][j] != 1) || (i != j && Arr[i][j] != 0))
                return false;
        }
    }
    return true;
}

bool IsDiagonal(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(i != j && Arr[i][j] != 0)
                return false;
        }
    }
    return true;
}

bool IsSymmetric(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] != Arr[j][i])
                return false;
        }
    }
    return true;
}

bool IsSparse(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0, iZero = 0;

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(Arr[i][j] == 0)
                iZero++;
        }
    }
    return (iZero > (iRow * iCol) / 2);
}

int main()
{
    int Arr[10][10];
    int iRow = 0, iCol = 0;

    printf("Enter rows and columns:\n");
    scanf("%d%d",&iRow,&iCol);

    Accept(Arr,iRow,iCol);

    printf("Square Matrix: %s\n", IsSquare(iRow,iCol) ? "true" : "false");
    printf("Identity Matrix: %s\n", IsIdentity(Arr,iRow,iCol) ? "true" : "false");
    printf("Diagonal Matrix: %s\n", IsDiagonal(Arr,iRow,iCol) ? "true" : "false");
    printf("Symmetric Matrix: %s\n", IsSymmetric(Arr,iRow,iCol) ? "true" : "false");
    printf("Sparse Matrix: %s\n", IsSparse(Arr,iRow,iCol) ? "true" : "false");

    return 0;
}
