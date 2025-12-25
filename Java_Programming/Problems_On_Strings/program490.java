import java.util.*;
//inbuilt trim() use keliye yaat

class program490
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

       String sRet = str.trim();
       System.out.println("Updated string is :"+sRet);
       System.out.println("Updated string length is :"+sRet.length());

      
    }    
}
