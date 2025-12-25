//Write a java program which accept two strings from user and print frequency of each word.

//Input : India is Demo India Hello Demo
//Output: India   2
//        is      1
//        Demo    2
//        Hello   1

import java.util.*;

class Q2
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string : ");
        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+"," ");

        String tokens[] = str.split(" ");

        HashMap <String, Integer> hobj = new HashMap <String, Integer>();

        for(String s : tokens)
        {
            if(hobj.containsKey(s))
            {
                hobj.put(s,hobj.get(s)+1);
            }
            else
            {
                hobj.put(s,1);
            }
        }

        for(String s : hobj.keySet())
        {
            System.out.println(s+" : "+hobj.get(s));
        }
    }
}