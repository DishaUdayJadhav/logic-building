//Accept string from user and count length of such a word whose length is maximum

/*
 Enter string :
Marvellous Infosystems kothurd pune
Largest word is :Infosystems Having length :11

 */
import java.util.*;

class program523
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          
        


       String tokens[] = str.split(" ");

       int iMax = 0, MaxIndex = 0;
       
      
       for(int i = 0 ; i < tokens.length; i++)
       {
            if((tokens[i].length()) > iMax)
            {
                iMax = tokens[i].length();
                MaxIndex = i;
                
            }
            
       }
       System.out.println("Largest word is :"+tokens[MaxIndex]+" Having length :"+iMax);
                
     
    }

}
