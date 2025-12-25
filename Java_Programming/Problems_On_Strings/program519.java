//Inbuilt method usage split method
/*
Enter string :
india    is   my    country      pune
Updated string :india is my country pune
Number of words are :5

*/
import java.util.*;

class program519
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

        System.out.println("Number of words are :"+tokens.length);
        

    }

}
