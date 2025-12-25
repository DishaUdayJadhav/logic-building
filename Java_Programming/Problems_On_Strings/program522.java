//Accept string from user and count length of such a word whose length is maximum
import java.util.*;

class program522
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

       int iMax = 0;
       String MaxStr = null;
      
       for(int i = 0 ; i < tokens.length; i++)
       {
            if((tokens[i].length()) > iMax)
            {
                iMax = tokens[i].length();
                MaxStr = tokens[i];
                
            }
            
       }
       System.out.println("Largest word is :"+MaxStr+" Having length :"+iMax);
                
     
    }

}
