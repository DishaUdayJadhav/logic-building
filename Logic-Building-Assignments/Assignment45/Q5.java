//Write a program which accept matrix and check whether the matrix is sparse matrix or not 
//Sparse matrix is a matrix with the majority of its elements equal to zero.

/*Input   : 1  0  3  0
 *          0  6  0  0
 *          0  0  1  0
 *          9  0  0  9
 */
//Output   : True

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

    public boolean CheckSparse()
    {
        int zeroCount = 0;
        int totalElements = Arr.length * Arr[0].length;

        for(int i = 0; i < Arr.length; i++)
        {
            for(int j = 0; j < Arr[i].length; j++)
            { 
                if(Arr[i][j] == 0)
                {
                    zeroCount++;
                }
            }
        }

        return (zeroCount > totalElements / 2);
    }

    
}

class Q5
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);
        boolean bRet = false;

        System.out.println("Enter number of rows : ");
        int iRow = sobj.nextInt();

        System.out.println("Enter number of columns : ");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow,iCol);

        mobj.Accept();

        mobj.Display();

        bRet = mobj.CheckSparse();

        if(bRet == true)
        {
            System.out.println("It is an Sparse matrix");
        }
        else
        {
            System.out.println("It is not an Sparse matrix");
        }
    }   
}