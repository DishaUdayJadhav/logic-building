//Write a java program which accept array from user and replace each member with summation of its digit.

//Input   :  89     687     56      549     87      9
//Output  :  17      21    11       18      15      9
import java.util.*;

class MyArray
{
    public int Arr[];

    public MyArray(int iSize)
    {
        Arr = new int[iSize];
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);

        int iCnt = 0;

        System.out.println("Enter the array elements : ");
        for(iCnt = 0; iCnt < this.Arr.length; iCnt++)
        {
            this.Arr[iCnt] = sobj.nextInt();
        }
    }

    public void Display()
    {
        int iCnt = 0;

        System.out.println("Elements of the array are : ");
        for(iCnt = 0; iCnt < this.Arr.length; iCnt++)
        {
            System.out.print(this.Arr[iCnt]+"\t");
        }
        System.out.println();
    }

    public void SumArray()
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            int iNo = Arr[iCnt];
            int iSum = 0;

            while(iNo != 0)
            {
                iSum = iSum + iNo % 10;
                iNo = iNo / 10;
            }

            Arr[iCnt] = iSum;
            System.out.print(Arr[iCnt]+"\t");
        }
    }
}

class Q2
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements : ");
        int iSize = sobj.nextInt();

        MyArray mobj = new MyArray(iSize);

        mobj.Accept();

        mobj.Display();

        mobj.SumArray();        
    }
}