//Inbuilt function and used regular expression
//  "\\s+" => \\ indicates one or more space , s indicates atleast one space , + indicates
/*
Enter string :
India    is   my  country pune
Updated string :India is my country pune

*/
import java.util.*;

class program517
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          
        System.out.println("Updated string :"+str);

        

    }

}
