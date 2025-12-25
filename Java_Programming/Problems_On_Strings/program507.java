//Travesering hashmap and displaying amximum occured charcater
//Imp code

/*

Enter String :
aabbcccceebcxyz
Maximum occured charcter is :c with frequency :5


*/
import java.util.*;

class program507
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
        
        int iMax = 0;
        char cMax = '\0';

        for(char ch : hobj.keySet())
        {
            if(iMax < hobj.get(ch))
            {
                iMax = hobj.get(ch);
                cMax = ch;
            }
        }

        System.out.println("Maximum occured charcter is :"+cMax+" with frequency :"+iMax);

    }    
}    

 