import java.util.*;
/*
Enter string :
demo hello pune demo code hello india ppa hello
omed olleh enup omed edoc olleh aidni app olleh
 */
class program532
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");   
        
        String tokens[] = str.split(" ");

        StringBuilder sb = new StringBuilder();
        StringBuilder newstr = new StringBuilder();

        for(String s : tokens)
        {
            sb = new StringBuilder(s);

           // newstr = newstr + sb.reverse();
           //newstr = newstr + " ";

           newstr.append ((sb.reverse()) ).append(" ");
          // newstr.append(" ");

        }

        String finalstr = new String(newstr);

        System.out.println(finalstr.trim());
         
    }
       
                
}
