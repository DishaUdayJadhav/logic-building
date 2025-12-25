//Accept a string from user and chek it is palindrome or not(ulti-sulti same aste)

/*
Enter word :
madam
String is Palindrome

*/

import java.util.*;
class program533
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter word :");

        String str = sobj.nextLine();

        StringBuilder sb = new StringBuilder(str);

        sb.reverse();

        if(str.equals(new String(sb)))
        {
            System.out.println("String is Palindrome ");
        }
        else
        {
            System.out.println("String is not Palindrome ");
        }
    }
       
                
}
