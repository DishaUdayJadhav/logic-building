//////////////////////////////////////////////////////////////////////
//
//  File name :     Program04_GenericSort.java
//  Description :   Generic bubble sort
//  Author :        Disha Uday Jadhav
//  Date :          17/07/2025
//
//////////////////////////////////////////////////////////////////////

class GenericSort
{
    public static <T extends Comparable<T>> void BubbleSort(T Arr[])
    {
        int i = 0, j = 0;
        T temp;

        for(i = 0; i < Arr.length; i++)
        {
            for(j = 0; j < Arr.length - 1; j++)
            {
                if(Arr[j].compareTo(Arr[j + 1]) > 0)
                {
                    temp = Arr[j];
                    Arr[j] = Arr[j + 1];
                    Arr[j + 1] = temp;
                }
            }
        }
    }
}

class Program04_GenericBubbleSort
{
    public static void main(String A[])
    {
        Integer Arr[] = {40, 10, 30, 20};

        GenericSort.BubbleSort(Arr);

        System.out.println("Sorted elements:");
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }
    }
}
