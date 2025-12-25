//////////////////////////////////////////////////////////////////////
//
//  File name :     Program02_MatrixIntermediate.java
//  Description :   Intermediate matrix checks
//  Author :        Disha Uday Jadhav
//  Date :          09/08/2025
//
//////////////////////////////////////////////////////////////////////

import java.util.*;

class MatrixIntermediate {
    private int Arr[][];

    public MatrixIntermediate(int iRow, int iCol) {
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

    public boolean IsSquare() {
        return (Arr.length == Arr[0].length);
    }

    public boolean IsIdentity() {
        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                if ((i == j && Arr[i][j] != 1) || (i != j && Arr[i][j] != 0))
                    return false;
            }
        }
        return true;
    }

    public boolean IsDiagonal() {
        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                if (i != j && Arr[i][j] != 0)
                    return false;
            }
        }
        return true;
    }

    public boolean IsSymmetric() {
        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                if (Arr[i][j] != Arr[j][i])
                    return false;
            }
        }
        return true;
    }

    public boolean IsSparse() {
        int i = 0, j = 0, iZero = 0, iTotal = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                if (Arr[i][j] == 0)
                    iZero++;
                iTotal++;
            }
        }
        return (iZero > (iTotal / 2));
    }
}

class Program02_InterMidiateMatrix {
    public static void main(String args[]) {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter rows and columns:");
        int iRow = sobj.nextInt();
        int iCol = sobj.nextInt();

        MatrixIntermediate mobj = new MatrixIntermediate(iRow, iCol);
        mobj.Accept();

        System.out.println("Square Matrix: " + mobj.IsSquare());
        System.out.println("Identity Matrix: " + mobj.IsIdentity());
        System.out.println("Diagonal Matrix: " + mobj.IsDiagonal());
        System.out.println("Symmetric Matrix: " + mobj.IsSymmetric());
        System.out.println("Sparse Matrix: " + mobj.IsSparse());
    }
}
