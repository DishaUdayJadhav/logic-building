//Inbuilt method usage
/*
Enter string :
    india   is       my   country pune
Updated string :india is my country pune
Number of words are :5

*/
import java.util.*;

class program518
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str = str.replaceAll("\\s+", " ");          
        System.out.println("Updated string :"+str);


        char Arr[] = str.toCharArray();
        int iCount = 0;

        for(int i = 0; i < Arr.length; i++)
        {
            if(Arr[i] == ' ')
            {
                iCount++;
            }
        }
        System.out.println("Number of words are :"+(iCount + 1));
        

    }

}
