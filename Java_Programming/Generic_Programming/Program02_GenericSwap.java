//////////////////////////////////////////////////////////////////////
//
//  File name :     Program02_GenericSwap.java
//  Description :   Generic swap using method
//  Author :        Disha Uday Jadhav
//  Date :          17/07/2025
//
//////////////////////////////////////////////////////////////////////

class GenericSwap
{
    public static <T> void Swap(T A, T B)
    {
        System.out.println("Before Swap: A = " + A + ", B = " + B);
        T temp = A;
        A = B;
        B = temp;
        System.out.println("After Swap: A = " + A + ", B = " + B);
    }
}

class Program02_GenericSwap
{
    public static void main(String A[])
    {
        GenericSwap.Swap(10, 20);
        GenericSwap.Swap("Java", "C++");
    }
}
