// write a program which accept matrix from user and display additon of elements from each column.
/*Input   : 3  2  5  9
            4  3  2  2
            8  4  1  5
            3  9  7  5
*/
//Output : 18  18  15  25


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
        System.out.println("Elements of the matrix are : ");
        for(int i = 0; i < Arr.length; i++)
        {
            for(int j = 0; j < Arr[i].length; j++)
            {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public void ColumnSum()
    {
        System.out.println("Addition of each column is : ");
        int rows = Arr.length;
        int cols = Arr[0].length;

        for(int j = 0; j < cols; j++)   // loop through each column
        {
            int sum = 0;
            for(int i = 0; i < rows; i++)   // loop through each row
            {
                sum += Arr[i][j];
            }
            System.out.print(sum + "\t");
        }
        System.out.println();
    }
}

class Program4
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
        mobj.ColumnSum();
    }
}
