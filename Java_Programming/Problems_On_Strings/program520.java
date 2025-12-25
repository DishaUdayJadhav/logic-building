//Inbuilt method usage split method
/*
Enter string :
india      is    my country                pune
Updated string :india is my country pune
india
is
my
country
pune

*/
import java.util.*;

class program520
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
        System.out.println(tokens[i]);
       }
        

    }

}
