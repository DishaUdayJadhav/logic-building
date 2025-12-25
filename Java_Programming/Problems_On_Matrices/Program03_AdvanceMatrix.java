//////////////////////////////////////////////////////////////////////
//
//  File name :     Program03_MatrixAdvanced.java
//  Description :   Advanced matrix operations
//  Author :        Disha Uday Jadhav
//  Date :          09/08/2025
//
//////////////////////////////////////////////////////////////////////

import java.util.*;

class MatrixAdvanced {
    private int Arr[][];

    public MatrixAdvanced(int iRow, int iCol) {
        Arr = new int[iRow][iCol];
    }

    public void Accept() {
        Scanner sobj = new Scanner(System.in);
        int i = 0, j = 0;

        System.out.println("Enter matrix elements:");

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void RowColumnSum() {
        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            int iRowSum = 0;
            for (j = 0; j < Arr[i].length; j++)
                iRowSum += Arr[i][j];

            System.out.println("Row " + i + " sum = " + iRowSum);
        }
    }

    public void MaxMin() {
        int i = 0, j = 0;
        int iMax = Arr[0][0], iMin = Arr[0][0];

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                if (Arr[i][j] > iMax)
                    iMax = Arr[i][j];
                if (Arr[i][j] < iMin)
                    iMin = Arr[i][j];
            }
        }

        System.out.println("Maximum = " + iMax);
        System.out.println("Minimum = " + iMin);
    }

    public void Determinant2x2() {
        int iDet = (Arr[0][0] * Arr[1][1]) - (Arr[0][1] * Arr[1][0]);
        System.out.println("Determinant = " + iDet);
    }
}

class Program03_AdvanceMatrix {
    public static void main(String args[]) {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter rows and columns:");
        int iRow = sobj.nextInt();
        int iCol = sobj.nextInt();

        MatrixAdvanced mobj = new MatrixAdvanced(iRow, iCol);
        mobj.Accept();

        mobj.RowColumnSum();
        mobj.MaxMin();

        if (iRow == 2 && iCol == 2)
            mobj.Determinant2x2();
    }
}
