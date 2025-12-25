//Accept a string from user which may or may not contains  duplicate words, nut cretae a new string which only contains unique names (in any order)

//Input : demo hello pune demo code hello india ppa hello
//Output :demo hello pune code india ppa 

/*
Enter string :
demo hello pune demo code hello india ppa hello
ppa code pune hello india demo
 */
import java.util.*;

class program526
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          
        
        String tokens[] = str.split(" ");

        HashMap <String , Integer>hobj = new HashMap<String , Integer>();

        for(String s : tokens)
        {
            if(hobj.containsKey(s))
            {
                hobj.put(s,hobj.get(s) + 1);
            }
            else
            {
                hobj.put(s,1);
            }
        }

      

        for(String s : hobj.keySet())
        {
            if(hobj.get(s) >= 1) 
            {

                System.out.print(s+ " ");
            }
            
        }
       
                
    }

}
