//Write a java program to check given strings are Anagram or not .This java program will read two string and check whether the are anagram strings or not.

/*

Input:
Enter first string : Listen
Enter second string : Silent
Output:
Strings are Anagram.

 */
import java.util.*;


class StringX
{
    private String str1;
    private String str2;

    public StringX(String s1, String s2)
    {
        str1 = s1;
        str2 = s2;
    }

    public boolean isAnagram()
    {
        // Remove spaces and convert to lowercase
        String s1 = str1.replaceAll("\\s", "").toLowerCase();
        String s2 = str2.replaceAll("\\s", "").toLowerCase();

        // If lengths differ, not an anagram
        if(s1.length() != s2.length())
        {
            return false;
        }

        // Convert to char arrays and sort
        char arr1[] = s1.toCharArray();
        char arr2[] = s2.toCharArray();

        Arrays.sort(arr1);
        Arrays.sort(arr2);

        // Compare sorted arrays
        return Arrays.equals(arr1, arr2);
    }
}

// Main class
class Q2
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter first string : ");
        String str1 = sobj.nextLine();

        System.out.println("Enter second string : ");
        String str2 = sobj.nextLine();

        StringX obj = new StringX(str1, str2);

        if(obj.isAnagram())
        {
            System.out.println("Strings are Anagram.");
        }
        else
        {
            System.out.println("Strings are not Anagram.");
        }

        sobj.close();
    }
}
