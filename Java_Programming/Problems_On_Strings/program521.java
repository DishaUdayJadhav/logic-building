//Accept string from user and count length of each word in the string
/*

Enter string :
India is my country
Updated string :India is my country
India:5
is:2
my:2
country:7

 */

import java.util.*;

class program521
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          
        System.out.println("Updated string :"+str);


        String tokens[] = str.split(" ");

       for(int i =0 ; i < tokens.length; i++)
       {
        System.out.println(tokens[i]+":"+tokens[i].length());
       }
        

    }

}
