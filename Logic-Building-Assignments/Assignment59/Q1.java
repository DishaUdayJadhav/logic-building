//Write a java program which adds Two Matrices
/*Enter number of rows: 2
Enter number of columns: 3

Enter elements for first matrix:
1 2 3
4 5 6

Enter elements for second matrix:
6 5 4
3 2 1

First Matrix:
1	2	3	
4	5	6	

Second Matrix:
6	5	4	
3	2	1	

Sum of the two matrices:
7	7	7	
7	7	7	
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

    public Matrix AddMatrix(Matrix m2)
    {
        if(this.rows != m2.rows || this.cols != m2.cols)
        {
            System.out.println("Matrix dimensions do not match for addition!");
            return null;
        }

        Matrix result = new Matrix(rows, cols);
        for(int i = 0; i < rows; i++)
        {
            for(int j = 0; j < cols; j++)
            {
                result.arr[i][j] = this.arr[i][j] + m2.arr[i][j];
            }
        }
        return result;
    }
}

class Q1
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.print("Enter number of rows: ");
        int r = sobj.nextInt();

        System.out.print("Enter number of columns: ");
        int c = sobj.nextInt();

        System.out.println("\nEnter elements for first matrix:");
        Matrix m1 = new Matrix(r, c);
        m1.Accept();

        System.out.println("\nEnter elements for second matrix:");
        Matrix m2 = new Matrix(r, c);
        m2.Accept();

        System.out.println("\nFirst Matrix:");
        m1.Display();

        System.out.println("\nSecond Matrix:");
        m2.Display();

        Matrix sum = m1.AddMatrix(m2);
        if(sum != null)
        {
            System.out.println("\nSum of the two matrices:");
            sum.Display();
        }
    }
}
