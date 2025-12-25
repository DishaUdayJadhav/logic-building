//Accept and display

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
        System.out.println("Please Enter the eleemnts of Matrix :");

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
        System.out.println("Elements of the Matrix are  :");

        int i = 0, j = 0;

        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                System.out.println(Arr[i][j]+"\t");
            }
        }
        System.out.println("\n");

    }

    public float Average()
    {
        
        int i = 0, j = 0 , iSum = 0 ;
        float fAvg = 0;

        
        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr[i].length; j++)
            {
                iSum = iSum + Arr[i][j];
             
            }
        }
        return ((float)iSum /(float)(Arr.length* Arr[0].length));
    }
}

class program541
{
    public static void main(String[] args) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number of rows :");
        int iRow = sobj.nextInt();

        System.out.println("Enter number of Columns :");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow, iCol);

        mobj.Accept();
        mobj.Display();
       
        float fRet = 0.0f;

        fRet = mobj.Average();
        System.out.println("Average of elements is :"+fRet);
    }
}
