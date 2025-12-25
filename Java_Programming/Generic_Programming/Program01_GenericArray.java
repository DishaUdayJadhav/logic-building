//////////////////////////////////////////////////////////////////////
//
//  File name :     Program01_GenericArray.java
//  Description :   Generic array operations (Accept, Display, Maximum)
//  Author :        Disha Uday Jadhav
//  Date :          17/07/2025
//
//////////////////////////////////////////////////////////////////////

class ArrayX<T extends Comparable<T>>
{
    private T Arr[];
    private int iSize;

    public ArrayX(int iLength)
    {
        iSize = iLength;
        Arr = (T[]) new Comparable[iSize];
    }

    public void Accept(T Brr[])
    {
        int iCnt = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            Arr[iCnt] = Brr[iCnt];
        }
    }

    public void Display()
    {
        int iCnt = 0;
        System.out.println("Elements are:");
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }

    public T Maximum()
    {
        int iCnt = 0;
        T tMax = Arr[0];

        for(iCnt = 1; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt].compareTo(tMax) > 0)
            {
                tMax = Arr[iCnt];
            }
        }
        return tMax;
    }
}

class Program01_GenericArray
{
    public static void main(String A[])
    {
        Integer Arr[] = {10, 20, 70, 5, 15};

        ArrayX<Integer> aobj = new ArrayX<>(5);

        aobj.Accept(Arr);
        aobj.Display();

        Integer iRet = aobj.Maximum();
        System.out.println("Maximum element is: " + iRet);
    }
}
