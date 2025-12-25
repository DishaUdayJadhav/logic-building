//Accept a string from user and each word(not character) with its frequency
//Input :demo hello pune demo code hello india ppa hello
/*
        HashMap
---------------------------
  key           value
-----------------------------
 * demo         2
 * hello        3
 * pune         1   
 * code         1
 * india        1
 * ppa          1
 * lb           1
 * 
 */

 /*
  * Accept string 
   Remove extra whitespaces using trim
   Remove in between white spaces using replaceAll
   Tokenise the string using Split
   create hashmap with string hashkey and int as value
   Travel tokens array and update hashmap
   Travel hashmap and display the result

*/

import java.util.*;

class program524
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
            System.out.println(s+" : "+ hobj.get(s));
        }
       
                
    }

}
