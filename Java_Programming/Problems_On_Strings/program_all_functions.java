// Static methods on String 
//////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program_all_functions
//  Description :   All string operations
//  Author :        Disha Uday Jadhav
//  Date :          26/05/25
//
//////////////////////////////////////////////////////////////////////////////////
import java.util.*;

class StringX
{
    public static int StringLength(String str)
    {
        int iCnt = 0;
        char Arr[] = str.toCharArray();

        for(char ch : Arr)
        {
            iCnt++;
        }
        return iCnt;
    }

    public static String ToUpper(String str)
    {
        int iCnt = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] >= 'a' && Arr[iCnt] <= 'z')
            {
                Arr[iCnt] = (char)(Arr[iCnt] - 32);
            }
        }
        return new String(Arr);
    }

    public static String ToLower(String str)
    {
        int iCnt = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] >= 'A' && Arr[iCnt] <= 'Z')
            {
                Arr[iCnt] = (char)(Arr[iCnt] + 32);
            }
        }
        return new String(Arr);
    }

    public static int CountCapital(String str)
    {
        int iCnt = 0, iCount = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] >= 'A' && Arr[iCnt] <= 'Z')
                iCount++;
        }
        return iCount;
    }

    public static int CountSmall(String str)
    {
        int iCnt = 0, iCount = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] >= 'a' && Arr[iCnt] <= 'z')
                iCount++;
        }
        return iCount;
    }

    public static int CountSpace(String str)
    {
        int iCnt = 0, iCount = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] == ' ')
                iCount++;
        }
        return iCount;
    }

    public static int CharFrequency(String str, char ch)
    {
        int iCnt = 0, iCount = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] == ch)
                iCount++;
        }
        return iCount;
    }

    public static int CharFrequencyInsensitive(String str, char ch)
    {
        int iCnt = 0, iCount = 0;
        char Arr[] = str.toCharArray();

        if(ch >= 'A' && ch <= 'Z')
            ch = (char)(ch + 32);

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            char temp = Arr[iCnt];
            if(temp >= 'A' && temp <= 'Z')
                temp = (char)(temp + 32);

            if(temp == ch)
                iCount++;
        }
        return iCount;
    }

    public static boolean CheckCharPresent(String str, char ch)
    {
        int iCnt = 0;
        char Arr[] = str.toCharArray();

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            if(Arr[iCnt] == ch)
                return true;
        }
        return false;
    }

    public static void ReverseDisplay(String str)
    {
        int iCnt = 0;
        char Arr[] = str.toCharArray();

        System.out.print("Reverse string : ");
        for(iCnt = Arr.length - 1; iCnt >= 0; iCnt--)
        {
            System.out.print(Arr[iCnt]);
        }
        System.out.println();
    }

    public static boolean CheckPalindrome(String str)
    {
        char Arr[] = str.toCharArray();
        int iStart = 0;
        int iEnd = Arr.length - 1;

        while(iStart < iEnd)
        {
            if(Arr[iStart] != Arr[iEnd])
                return false;

            iStart++;
            iEnd--;
        }
        return true;
    }
}

class program_all_functions
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String:");
        String str = sobj.nextLine();

        System.out.println("Enter character:");
        char ch = sobj.next().charAt(0);

        System.out.println("String Length: " + StringX.StringLength(str));
        System.out.println("Upper Case: " + StringX.ToUpper(str));
        System.out.println("Lower Case: " + StringX.ToLower(str));
        System.out.println("Count Capital: " + StringX.CountCapital(str));
        System.out.println("Count Small: " + StringX.CountSmall(str));
        System.out.println("Count Space: " + StringX.CountSpace(str));
        System.out.println("Char Frequency (Sensitive): " + StringX.CharFrequency(str, ch));
        System.out.println("Char Frequency (Insensitive): " + StringX.CharFrequencyInsensitive(str, ch));
        System.out.println("Character Present: " + StringX.CheckCharPresent(str, ch));
        System.out.println("Palindrome: " + StringX.CheckPalindrome(str));
        StringX.ReverseDisplay(str);
    }
}
