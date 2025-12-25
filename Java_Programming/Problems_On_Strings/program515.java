//String immutable aahe but oroiginl string tashich rahte like copy houn nntr strings var opeartion hotay,original string tashich rahtiye
/*
Enter string :
abcd pqa xya
Updated string :xbcd pqx xyx

*/
import java.util.*;

class program515
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("a", "x");          //ithe chnge kela
        System.out.println("Updated string :"+str);

        

    }

}
