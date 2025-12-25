//

import java.util.*;

class program513
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str.replaceAll("  ", " ");          //ya function la eka peksha jast value dili ki he fail hota

        System.out.println("Updated string :"+str);

        

    }

}
