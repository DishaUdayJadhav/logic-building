//Write a java program to find Maximum difference between two elements such that larger element appears after the smaller number.

//Examples:
/* 
 * If array is [2 , 3 , 10 , 6, 4 , 8, 1] then returned value should be 8(Difference between 10 and 2).
 * 
 * If array is [ 7 , 9 ,5, 6, 3, 2] then returned value should be  2(Difference between 7 and 9)
 * 
 */

// Write a java program to find Maximum difference between two elements
// such that larger element appears after the smaller number.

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
        System.out.println("Enter array elements : ");
        for (int i = 0; i < Arr.length; i++)
        {
            Arr[i] = sobj.nextInt();
        }
    }

    public int MaxDifference()
    {
        int minElement = Arr[0];
        int maxDiff = Arr[1] - Arr[0];

        for (int i = 1; i < Arr.length; i++)
        {
            int currentDiff = Arr[i] - minElement;
            if (currentDiff > maxDiff)
            {
                maxDiff = currentDiff;
            }

            if (Arr[i] < minElement)
            {
                minElement = Arr[i];
            }
        }
        return maxDiff;
    }
}

class Q1
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements : ");
        int iSize = sobj.nextInt();

        if (iSize < 2)
        {
            System.out.println("Array should have at least 2 elements.");
            return;
        }

        MyArray mobj = new MyArray(iSize);
        mobj.Accept();

        int iRet = mobj.MaxDifference();

        System.out.println("Maximum difference is : " + iRet);
    }
}
