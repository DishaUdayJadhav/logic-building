//Travesering hashmap (sgle Unique charcters display kelet)

/*

helloWorld
r
d
e
W
h
l
o

*/
import java.util.*;

class program505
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
        
        System.out.println("Unique Charcters are :");

        for(char ch : hobj.keySet())
        {
            System.out.println(ch);
        }
    }    
}    

 