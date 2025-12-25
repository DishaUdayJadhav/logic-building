//Write a java program to Tranpose a Matrix.

/*
Enter number of rows: 2
Enter number of columns: 3
Enter the elements of the matrix:
1 2 3
4 5 6

Original Matrix:
1	2	3	
4	5	6	

Transpose of Matrix:
1	4	
2	5	
3	6	

 */
import java.util.*;

class Matrix
{
    private int rows, cols;
    private int[][] arr;

    public Matrix(int r, int c)
    {
        rows = r;
        cols = c;
        arr = new int[rows][cols];
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        System.out.println("Enter the elements of the matrix:");
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                System.out.print(arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public Matrix Transpose()
    {
        Matrix trans = new Matrix(cols, rows);
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                trans.arr[j][i] = arr[i][j];
            }
        }
        return trans;
    }
}

class Q5
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.print("Enter number of rows: ");
        int r = sobj.nextInt();

        System.out.print("Enter number of columns: ");
        int c = sobj.nextInt();

        Matrix m1 = new Matrix(r, c);

        m1.Accept();

        System.out.println("\nOriginal Matrix:");
        m1.Display();

        Matrix trans = m1.Transpose();

        System.out.println("\nTranspose of Matrix:");
        trans.Display();
    }
}
