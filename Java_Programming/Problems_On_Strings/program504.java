//using hashmap here
/*
  Enter String :
  HelLo 12Demo
  {1=1, 2=1, D=1, e=2, H=1, l=1, L=1, m=1, o=2}
*/
import java.util.*;

class program504
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

        str = str.replaceAll(" ", "");  //Replace space with nothing

        HashMap <Character,Integer>hobj = new HashMap<Character,Integer>();

        char Arr[] = str.toCharArray();
        int Frequency = 0;

        for(char ch : Arr)
        {
            if( hobj.containsKey(ch))         //Chracter is already there in HashMap
            {
                Frequency = hobj.get(ch);
                hobj.put(ch,Frequency + 1);
            }
            else                            //Charcter occured first time
            {
                hobj.put(ch, 1);
            }
        }
        
        System.out.println(hobj);
    }    
}    

 