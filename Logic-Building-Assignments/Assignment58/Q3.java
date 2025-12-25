//Write a java program to input a string from user and reverse each word of given string.
import java.util.*;

class StringX
{
    private String str;

    public StringX(String s)
    {
        str = s;
    }

    public String ReverseEachWord()
    {
        String words[] = str.split(" ");  // Split string by spaces
        StringBuilder result = new StringBuilder();

        for(String word : words)
        {
            StringBuilder sb = new StringBuilder(word);
            sb.reverse();  // Reverse each word
            result.append(sb).append(" ");
        }

        return result.toString().trim();  // Remove last extra space
    }
}

class Q3
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter a string : ");
        String input = sobj.nextLine();

        StringX obj = new StringX(input);
        String reversed = obj.ReverseEachWord();

        System.out.println("String after reversing each word : ");
        System.out.println(reversed);

        sobj.close();
    }
}
