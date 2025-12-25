import java.util.*;
//new way to cretate stirng
class StringX
{
    public static String TrimX(String str)
    {
        int i = 0 , iStart = 0 , iEnd = 0;

        char Arr[] = str.toCharArray();     //  _ _ _ JAY_ _ GANESH_ _ _    ( _ whitspace mhnun consider krr sadhya)
        
        if(Arr[0] == ' ')
        {
            
            while( (Arr[i] == ' ') && ( i < Arr.length) )   //ekdha aakhi string mdhe whitesapce deu shkto mhnun hi second condition takliye
            {
                i++;
            }
        }

        iStart = i;
        
        i = Arr.length - 1;    //reset kela 

        if( Arr[Arr.length - 1] == ' ')
        {
            
            while(Arr[i] == ' ')
            {
                i--;
            }
        }
        iEnd = i;

        //String(Array_Name, String_index, count)
        return new String(Arr,iStart,iEnd - iStart + 1 );

    }
    
}

class program489
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

      String sRet = StringX.TrimX(str);
      System.out.println("Updated string is :"+sRet);
      System.out.println("Updated string length is :"+sRet.length());

      
    }    
}
