//Write a java program which accept two arrays from user and check whether that array and its elements are palindrome or not.

//Input     :   11   252   387783   252   11
//Output    :   TRUE

//Input     :   11  252    387783    77    11
//Output    :   FALSE

//Input     :   11  252  786    252  11
//Output    :   FALSE

//Input     :   11   252   786   253   11
//Output    :   FALSE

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
        System.out.println("Enter the array elements : ");
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = sobj.nextInt();
        }
    }

    public void Display()
    {
        System.out.println("Elements of the array are : ");
        for(int iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.print(Arr[iCnt] + "\t");
        }
        System.out.println();
    }

    // Helper method to check if a number is palindrome
    public boolean isNumberPalindrome(int num)
    {
        int temp = num, rev = 0, digit = 0;
        while(num != 0)
        {
            digit = num % 10;
            rev = rev * 10 + digit;
            num = num / 10;
        }
        return (temp == rev);
    }

    // Main palindrome check
    public boolean CheckPalindrome()
    {
        int start = 0;
        int end = Arr.length - 1;

        while(start < end)
        {
            // Check array symmetry and element-level palindrome
            if(Arr[start] != Arr[end] || !isNumberPalindrome(Arr[start]) || !isNumberPalindrome(Arr[end]))
            {
                return false;
            }
            start++;
            end--;
        }

        // For odd length, check the middle element
        if(Arr.length % 2 != 0)
        {
            int mid = Arr.length / 2;
            if(!isNumberPalindrome(Arr[mid]))
            {
                return false;
            }
        }

        return true;
    }
}

class Q5
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements : ");
        int iSize = sobj.nextInt();

        MyArray mobj = new MyArray(iSize);
        mobj.Accept();
        mobj.Display();

        if(mobj.CheckPalindrome())
        {
            System.out.println("TRUE");
        }
        else 
        {
            System.out.println("FALSE");
        }
    }
}
