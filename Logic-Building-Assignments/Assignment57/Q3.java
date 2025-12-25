//Segerate Evenand Odd numbers
//Given an array A[], write a function that segerates even and odd numbers.The fucntions should put all even numbers first, and then odd numbers.

/*
 * Example
 * 
 * Input = {12, 34, 45, 9, 8, 90, 3}
 * Output = {12, 34, 8, 90, 45, 9, 3}
 */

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

    public void SegregateEvenOdd()
    {
        int left = 0;
        int right = Arr.length - 1;

        while (left < right)
        {
            // Move left pointer if current element is even
            while (Arr[left] % 2 == 0 && left < right)
                left++;

            // Move right pointer if current element is odd
            while (Arr[right] % 2 == 1 && left < right)
                right--;

            // Swap when left is odd and right is even
            if (left < right)
            {
                int temp = Arr[left];
                Arr[left] = Arr[right];
                Arr[right] = temp;

                left++;
                right--;
            }
        }
    }

    public void Display()
    {
        System.out.println("Array after segregation : " + Arrays.toString(Arr));
    }
}

class Q3
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements : ");
        int iSize = sobj.nextInt();

        MyArray mobj = new MyArray(iSize);
        mobj.Accept();

        mobj.SegregateEvenOdd();
        mobj.Display();
    }
}