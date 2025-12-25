//////////////////////////////////////////////////////////////////////
//
//  File name :     Program03_GenericSearch.java
//  Description :   Generic linear search
//  Author :        Disha Uday Jadhav
//  Date :          17/07/2025
//
//////////////////////////////////////////////////////////////////////

class GenericSearch
{
    public static <T> boolean Search(T Arr[], T iNo)
    {
        int iCnt = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt].equals(iNo))
            {
                return true;
            }
        }
        return false;
    }
}

class Program03_GenericLinearSearch
{
    public static void main(String A[])
    {
        Integer Arr[] = {10, 20, 30, 40};

        boolean bRet = GenericSearch.Search(Arr, 30);
        System.out.println("Element found: " + bRet);
    }
}
