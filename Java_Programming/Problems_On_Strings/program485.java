import java.util.*;
//Inbuilt function use kelay java ch replace karyla


class program485
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

       
        String sRet = str.replaceAll("a","A");     
       
        System.out.println("Updated string is :"+sRet);
    }    
}
