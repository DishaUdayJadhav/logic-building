//////////////////////////////////////////////////////////////////////
//
//  File name :     sorting_programs.java
//  Description :   All sorting techniques in one program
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
                    Sorted = false;
            }
        }
    }

    public void Display()
    {
        int iCnt = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            System.out.print(Arr[iCnt] + "\t");
        }
        System.out.println();
    }

    // Bubble Sort
    public void BubbleSort()
    {
        int i = 0, j = 0, temp = 0;

        for(i = 0; i < iSize; i++)
        {
            for(j = 0; j < iSize - 1; j++)
            {
                if(Arr[j] > Arr[j + 1])
                {
                    temp = Arr[j];
                    Arr[j] = Arr[j + 1];
                    Arr[j + 1] = temp;
                }
            }
        }
    }

    // Efficient Bubble Sort
    public void BubbleSortEfficient()
    {
        int i = 0, j = 0, temp = 0;
        boolean bFlag = true;

        for(i = 0; (i < iSize && bFlag == true); i++)
        {
            bFlag = false;

            for(j = 0; j < iSize - 1 - i; j++)
            {
                if(Arr[j] > Arr[j + 1])
                {
                    temp = Arr[j];
                    Arr[j] = Arr[j + 1];
                    Arr[j + 1] = temp;
                    bFlag = true;
                }
            }
        }
    }

    // Selection Sort
    public void SelectionSort()
    {
        int i = 0, j = 0, iMin = 0, temp = 0;

        for(i = 0; i < iSize - 1; i++)
        {
            iMin = i;

            for(j = i + 1; j < iSize; j++)
            {
                if(Arr[j] < Arr[iMin])
                    iMin = j;
            }

            temp = Arr[i];
            Arr[i] = Arr[iMin];
            Arr[iMin] = temp;
        }
    }

    // Insertion Sort
    public void InsertionSort()
    {
        int i = 0, j = 0, selected = 0;

        for(i = 1; i < iSize; i++)
        {
            selected = Arr[i];

            for(j = i - 1; (j >= 0) && (Arr[j] > selected); j--)
            {
                Arr[j + 1] = Arr[j];
            }
            Arr[j + 1] = selected;
        }
    }
}

class Sorting_programs
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter size:");
        int iSize = sobj.nextInt();

        ArrayX aobj = new ArrayX(iSize);
        aobj.Accept();

        System.out.println("Before Sorting:");
        aobj.Display();

        aobj.SelectionSort();   // change method jar dusre check karayche astil tr

        System.out.println("After Sorting:");
        aobj.Display();
    }
}
