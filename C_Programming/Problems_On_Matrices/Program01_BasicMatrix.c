//////////////////////////////////////////////////////////////////////
//
//  File name :     Program01_MatrixBasic.c
//  Description :   Basic matrix operations in C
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

void Display(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Matrix is:\n");
    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            printf("%d\t",Arr[i][j]);
        }
        printf("\n");
    }
}

void Addition(int A[10][10], int B[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Addition:\n");
    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            printf("%d\t", A[i][j] + B[i][j]);
        }
        printf("\n");
    }
}

void Subtraction(int A[10][10], int B[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Subtraction:\n");
    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            printf("%d\t", A[i][j] - B[i][j]);
        }
        printf("\n");
    }
}

void Transpose(int Arr[10][10], int iRow, int iCol)
{
    int i = 0, j = 0;

    printf("Transpose:\n");
    for(i = 0; i < iCol; i++)
    {
        for(j = 0; j < iRow; j++)
        {
            printf("%d\t",Arr[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int Arr1[10][10], Arr2[10][10];
    int iRow = 0, iCol = 0;

    printf("Enter rows and columns:\n");
    scanf("%d%d",&iRow,&iCol);

    Accept(Arr1,iRow,iCol);
    Accept(Arr2,iRow,iCol);

    Display(Arr1,iRow,iCol);
    Display(Arr2,iRow,iCol);

    Addition(Arr1,Arr2,iRow,iCol);
    Subtraction(Arr1,Arr2,iRow,iCol);
    Transpose(Arr1,iRow,iCol);

    return 0;
}
