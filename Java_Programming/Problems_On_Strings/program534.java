//Accept string from user and display if each word is Plaindrome or not

//Input : hello demo madam nayan ppa level for radar 
//output :nayan madam level radar

/*
 * Enter word :
hello demo madam nayan ppa level for radar
madam
nayan
level
radar
 */
import java.util.*;
class program534
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter word :");

        String str = sobj.nextLine();
        StringBuilder sb = null;
        

        int i = 0;
        String tokens[] = str.split(" ");
        str = str.trim();
        str = str.replaceAll("\\s+", " ");


        for(String s: tokens)
        {
            sb = new StringBuilder(s);
            sb.reverse();

            if(s.equals(new String(sb)))
            {
                System.out.println(s);
            }
           
        }
        
    }
       
                
}
