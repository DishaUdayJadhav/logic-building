//Write a java program which accept matrix from user and return itstranspose matrix.The transpose of a given matrix is formed by interchanging the rows and columns of a matrix.


import java.util.*;

class Matrix
{
    private int Arr[][];
    private int row, col;

    public Matrix(int A, int B)
    {
        row = A;
        col = B;
        Arr = new int[row][col];
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Please enter the elements of the matrix : ");

        for(int i = 0; i < row; i++)
        {
            for(int j = 0; j < col; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        System.out.println("Matrix elements are : ");
        for(int i = 0; i < row; i++)
        {
            for(int j = 0; j < col; j++)
            {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public int[][] Transpose()
    {
        int Trans[][] = new int[col][row];   // Note: row and col swapped

        for(int i = 0; i < row; i++)
        {
            for(int j = 0; j < col; j++)
            {
                Trans[j][i] = Arr[i][j];
            }
        }
        return Trans;
    }

    public void DisplayTranspose(int Trans[][])
    {
        System.out.println("Transpose of the matrix is : ");
        for(int i = 0; i < Trans.length; i++)
        {
            for(int j = 0; j < Trans[i].length; j++)
            {
                System.out.print(Trans[i][j] + "\t");
            }
            System.out.println();
        }
    }
}

class Q3
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number of rows : ");
        int iRow = sobj.nextInt();

        System.out.println("Enter number of columns : ");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow, iCol);

        mobj.Accept();

        mobj.Display();

        int Trans[][] = mobj.Transpose();

        mobj.DisplayTranspose(Trans);
    }   
}
