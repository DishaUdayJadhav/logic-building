//////////////////////////////////////////////////////////////////////
//
//  File name :     searching_programs.java
//  Description :   All searching techniques in one program
//  Author :        Disha Uday Jadhav
//  Date :          05/09/2025
//
//////////////////////////////////////////////////////////////////////

import java.util.*;

class ArrayX
{
    private int Arr[];
    private int iSize;
    private boolean Sorted;

    public ArrayX(int no)
    {
        iSize = no;
        Arr = new int[iSize];
        Sorted = true;
    }

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        int iCnt = 0;

        System.out.println("Enter " + iSize + " elements:");
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            Arr[iCnt] = sobj.nextInt();

            if(iCnt > 0 && Sorted == true)
            {
                if(Arr[iCnt] < Arr[iCnt - 1])
                {
                    Sorted = false;
                }
            }
        }
    }

    public void Display()
    {
        int iCnt = 0;
        System.out.println("Elements are:");
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            System.out.print(Arr[iCnt] + "\t");
        }
        System.out.println();
    }

    // Linear / Sequential Search : O(N)
    public boolean LinearSearch(int iNo)
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] == iNo)
            {
                return true;
            }
        }
        return false;
    }

    // Linear Search using Recursion
    public boolean LinearSearchRec(int iNo, int iIndex)
    {
        if(iIndex == iSize)
            return false;

        if(Arr[iIndex] == iNo)
            return true;

        return LinearSearchRec(iNo, iIndex + 1);
    }

    // Binary Search (Iterative) : O(log N)
    public boolean BinarySearch(int iNo)
    {
        if(Sorted == false)
        {
            System.out.println("Data is not sorted");
            return false;
        }

        int iStart = 0, iEnd = iSize - 1, iMid = 0;

        while(iStart <= iEnd)
        {
            iMid = (iStart + iEnd) / 2;

            if(Arr[iMid] == iNo)
                return true;
            else if(iNo < Arr[iMid])
                iEnd = iMid - 1;
            else
                iStart = iMid + 1;
        }
        return false;
    }

    // Binary Search using Recursion
    public boolean BinarySearchRec(int iNo, int iStart, int iEnd)
    {
        if(iStart > iEnd)
            return false;

        int iMid = (iStart + iEnd) / 2;

        if(Arr[iMid] == iNo)
            return true;
        else if(iNo < Arr[iMid])
            return BinarySearchRec(iNo, iStart, iMid - 1);
        else
            return BinarySearchRec(iNo, iMid + 1, iEnd);
    }

    // Count frequency
    public int Frequency(int iNo)
    {
        int iCnt = 0, iCount = 0;

        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                iCount++;
        }
        return iCount;
    }

    // First Occurrence
    public int FirstOccurrence(int iNo)
    {
        int iCnt = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                return iCnt;
        }
        return -1;
    }

    // Last Occurrence
    public int LastOccurrence(int iNo)
    {
        int iCnt = 0;
        for(iCnt = iSize - 1; iCnt >= 0; iCnt--)
        {
            if(Arr[iCnt] == iNo)
                return iCnt;
        }
        return -1;
    }
}

class Searching_programs
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter size:");
        int iSize = sobj.nextInt();

        ArrayX aobj = new ArrayX(iSize);
        aobj.Accept();
        aobj.Display();

        System.out.println("Enter element to search:");
        int iNo = sobj.nextInt();

        System.out.println("Linear Search: " + aobj.LinearSearch(iNo));
        System.out.println("Linear Search Rec: " + aobj.LinearSearchRec(iNo, 0));
        System.out.println("Binary Search: " + aobj.BinarySearch(iNo));
        System.out.println("Binary Search Rec: " + aobj.BinarySearchRec(iNo, 0, iSize - 1));
        System.out.println("Frequency: " + aobj.Frequency(iNo));
        System.out.println("First Occurrence: " + aobj.FirstOccurrence(iNo));
        System.out.println("Last Occurrence: " + aobj.LastOccurrence(iNo));
    }
}
