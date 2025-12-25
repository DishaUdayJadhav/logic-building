import java.util.Scanner;

// Best program with inheritance

class ArrayX
{
    protected int Arr[];

    public ArrayX(int iSize)
    {
        System.out.println("Allocating the resources");
        Arr = new int[iSize];
    }

    protected void finalize()
    {
        System.out.println("Deallocating the resources");
        Arr = null;
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the elements:");
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = sobj.nextInt();
        }
    }

    public void Display()
    {
        System.out.println("Elements of the array are:");
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }
}

class NNumberX extends ArrayX
{
    public NNumberX(int iSize)
    {
        super(iSize);
    }

    public int CountEven()
    {
        int iCnt = 0, iCount = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
                iCount++;
        }
        return iCount;
    }

    public int CountOdd()
    {
        int iCnt = 0, iCount = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] % 2 != 0)
                iCount++;
        }
        return iCount;
    }

    public int SumArray()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    public int SumEven()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
                iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    public int SumOdd()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] % 2 != 0)
                iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    public boolean Search(int iNo)
    {
        int iCnt = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                return true;
        }
        return false;
    }

    public int Frequency(int iNo)
    {
        int iCnt = 0, iFreq = 0;
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                iFreq++;
        }
        return iFreq;
    }

    public int Maximum()
    {
        int iCnt = 0, iMax = Arr[0];
        for(iCnt = 1; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] > iMax)
                iMax = Arr[iCnt];
        }
        return iMax;
    }

    public int Minimum()
    {
        int iCnt = 0, iMin = Arr[0];
        for(iCnt = 1; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] < iMin)
                iMin = Arr[iCnt];
        }
        return iMin;
    }
}

class program224
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number of elements:");
        int iSize = sobj.nextInt();

        NNumberX nobj = new NNumberX(iSize);
        nobj.Accept();
        nobj.Display();

        System.out.println("Count of Even numbers: " + nobj.CountEven());
        System.out.println("Count of Odd numbers: " + nobj.CountOdd());
        System.out.println("Sum of all elements: " + nobj.SumArray());
        System.out.println("Sum of Even elements: " + nobj.SumEven());
        System.out.println("Sum of Odd elements: " + nobj.SumOdd());
        System.out.println("Maximum element: " + nobj.Maximum());
        System.out.println("Minimum element: " + nobj.Minimum());

        System.out.println("Enter element to search:");
        int iNo = sobj.nextInt();
        System.out.println("Element found: " + nobj.Search(iNo));
        System.out.println("Frequency of element: " + nobj.Frequency(iNo));

        nobj = null;
        sobj = null;
        System.gc();
    }
}
