//object tayar krnyapekhsa method la static krun takaych
import java.util.*;

class StringX
{
    public static String Replace(String str,char A,char B)
    {
        int i = 0;

        char Arr[] = str.toCharArray();
        for( i = 0; i < Arr.length ; i++ )
        {
            if(Arr[i] == A )         
            {
                Arr[i] = B;
            }
        }
    
        String newstr = new String(Arr);        //array to string punha krun deil he
        return newstr;
    }
    
}

class program484
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

       

        String sRet = StringX.Replace(str,'a','A');     //object aaivaji direct class ch nav taklay 
       
        System.out.println("Updated string is :"+sRet);
    }    
}
