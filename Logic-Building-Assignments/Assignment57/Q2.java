//Give an array arr[] of n integers, consturct a Product array prod[](of same size) such that prod[i] is equal to the product of all the elements of arr[] except arr[i].Solve it without division operator and in O(n).

// Write a Java program to construct a Product array such that
// prod[i] = product of all elements of arr[] except arr[i],
// without using the division operator and in O(n) time.




/*Input:
arr = [10, 3, 5, 6, 2]

Output:
prod = [180, 600, 360, 300, 900]

Explanation:

For 10 → 3×5×6×2 = 180

For 3 → 10×5×6×2 = 600

For 5 → 10×3×6×2 = 360

For 6 → 10×3×5×2 = 300

For 2 → 10×3×5×6 = 900 */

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

    public int[] ProductArray()
    {
        int n = Arr.length;
        int[] left = new int[n];
        int[] right = new int[n];
        int[] prod = new int[n];

        left[0] = 1;
        for (int i = 1; i < n; i++)
        {
            left[i] = left[i - 1] * Arr[i - 1];
        }

        right[n - 1] = 1;
        for (int i = n - 2; i >= 0; i--)
        {
            right[i] = right[i + 1] * Arr[i + 1];
        }

        for (int i = 0; i < n; i++)
        {
            prod[i] = left[i] * right[i];
        }

        return prod;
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

        int[] result = mobj.ProductArray();

        System.out.println("Product array is : " + Arrays.toString(result));
    }
}
