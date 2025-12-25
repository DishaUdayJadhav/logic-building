//Travesering hashmap 

/*

Enter String :
heLLo woRlD
Frequency ofR is : 1
Frequency ofD is : 1
Frequency ofe is : 1
Frequency ofw is : 1
Frequency ofh is : 1
Frequency ofL is : 2
Frequency ofl is : 1


*/
import java.util.*;

class program506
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
        

        for(char ch : hobj.keySet())
        {
            System.out.println("Frequency of"+ ch +" is : "+hobj.get(ch));
        }
    }    
}    

 