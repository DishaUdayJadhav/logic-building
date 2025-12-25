//Write a java program which accept matrix from user and swap the contents of each consecutive columns.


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

        int i = 0, j = 0;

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
        System.out.println("Elements of the matrix are : ");

        int i = 0, j = 0;

        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                System.out.print(Arr[i][j]+"\t");
            }
            System.out.println();
        }
    }

    public void SwapColumn()
    {
         int i, j, temp;

         // j = j + 2 so that we swap columns in pairs
         for(j = 0; j < Arr[0].length - 1; j += 2)
        {
              for(i = 0; i < Arr.length; i++)
              {
                    temp = Arr[i][j];
                    Arr[i][j] = Arr[i][j + 1];
                     Arr[i][j + 1] = temp;
            }
        }
    }

}

class Q2
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        int iRet = 0;

        System.out.println("Enter number of rows : ");
        int iRow = sobj.nextInt();

        System.out.println("Enter number of columns : ");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow,iCol);

        mobj.Accept();

        mobj.Display();

        mobj.SwapColumn();

        System.out.println("Swap consecutive columns :");
        mobj.Display();
    }   
}