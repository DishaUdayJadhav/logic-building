//String chya philya ani last balya whitesapces remove karyachya aahet like trim() method
/*
 * Enter String :
   jay   ganesh
Inside First If
Inside second If
iStart is :3
iEnd is :14
jay   ganesh
 */
import java.util.*;

class StringX
{
    public static void TrimX(String str)
    {
        int i = 0 , iStart = 0 , iEnd = 0;

        char Arr[] = str.toCharArray();     //  _ _ _ JAY_ _ GANESH_ _ _    ( _ whitspace mhnun consider krr sadhya)
        
        if(Arr[0] == ' ')
        {
            System.out.println("Inside First If");
            while( (Arr[i] == ' ') && ( i < Arr.length) )   //ekdha aakhi string mdhe whitesapce deu shkto mhnun hi second condition takliye
            {
                i++;
            }
        }

        iStart = i;
        
        i = Arr.length - 1;    //reset kela 

        if( Arr[Arr.length - 1] == ' ')
        {
            System.out.println("Inside second If");
            while(Arr[i] == ' ')
            {
                i--;
            }
        }
        iEnd = i;

        System.out.println("iStart is :"+iStart);
        System.out.println("iEnd is :"+iEnd);
        for( i = iStart ; i <= iEnd ; i++)
        {
            System.out.print(Arr[i]);
        }




    }
    
}

class program486
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

       

        StringX.TrimX(str);
    }    
}
