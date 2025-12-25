//////////////////////////////////////////////////////////////////////
//
//  File name :     Program01_MatrixBasic.java
//  Description :   Basic matrix operations
//  Author :        Disha Uday Jadhav
//  Date :          09/08/2025
//
//////////////////////////////////////////////////////////////////////

import java.util.*;

class MatrixBasic
{
    private int Arr[][];

    public MatrixBasic(int iRow, int iCol)
    {
        Arr = new int[iRow][iCol];
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        int i = 0, j = 0;

        System.out.println("Enter matrix elements:");
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        int i = 0, j = 0;

        System.out.println("Matrix elements are:");
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public static void Addition(MatrixBasic m1, MatrixBasic m2)
    {
        int i = 0, j = 0;

        System.out.println("Addition is:");
        for(i = 0; i < m1.Arr.length; i++)
        {
            for(j = 0; j < m1.Arr[i].length; j++)
            {
                System.out.print((m1.Arr[i][j] + m2.Arr[i][j]) + "\t");
            }
            System.out.println();
        }
    }

    public static void Subtraction(MatrixBasic m1, MatrixBasic m2)
    {
        int i = 0, j = 0;

        System.out.println("Subtraction is:");
        for(i = 0; i < m1.Arr.length; i++)
        {
            for(j = 0; j < m1.Arr[i].length; j++)
            {
                System.out.print((m1.Arr[i][j] - m2.Arr[i][j]) + "\t");
            }
            System.out.println();
        }
    }

    public void Transpose()
    {
        int i = 0, j = 0;

        System.out.println("Transpose is:");
        for(i = 0; i < Arr[0].length; i++)
        {
            for(j = 0; j < Arr.length; j++)
            {
                System.out.print(Arr[j][i] + "\t");
            }
            System.out.println();
        }
    }
}

class Program01_BasicMatrix
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter rows and columns:");
        int iRow = sobj.nextInt();
        int iCol = sobj.nextInt();

        MatrixBasic m1 = new MatrixBasic(iRow, iCol);
        MatrixBasic m2 = new MatrixBasic(iRow, iCol);

        m1.Accept();
        m2.Accept();

        m1.Display();
        m2.Display();

        MatrixBasic.Addition(m1, m2);
        MatrixBasic.Subtraction(m1, m2);
        m1.Transpose();
    }
}
