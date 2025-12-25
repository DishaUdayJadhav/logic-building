// write a program which accept matrix from user and swap contents of each consequtive rows.
/*Input   : 3  2  5  9
            4  3  2  2
            8  4  1  5
            3  9  7  5
*/
/*Output   :4  3  2  2
            3  3  5  9
            3  9  7  5
            8  4  1  9
*/

import java.util.*;

class Matrix
{
    private int Arr[][];

    public Matrix(int A, int B)
    {
        Arr = new int[A][B];
    }

    public void Accept()
    {
        System.out.println("Please enter the elements of the matrix : ");
        Scanner sobj = new Scanner(System.in);

        for(int i = 0; i < Arr.length; i++)
        {
            for(int j = 0; j < Arr[i].length; j++)
            {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display()
    {
        for(int i = 0; i < Arr.length; i++)
        {
            for(int j = 0; j < Arr[i].length; j++)
            {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public void SwapRows()
    {
        for(int i = 0; i < Arr.length - 1; i += 2)   // step by 2 → consecutive rows
        {
            for(int j = 0; j < Arr[i].length; j++)
            {
                int temp = Arr[i][j];
                Arr[i][j] = Arr[i+1][j];
                Arr[i+1][j] = temp;
            }
        }
    }
}

class Program5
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

        System.out.println("\nOriginal Matrix : ");
        mobj.Display();

        mobj.SwapRows();

        System.out.println("\nMatrix after swapping consecutive rows : ");
        mobj.Display();
    }
}
