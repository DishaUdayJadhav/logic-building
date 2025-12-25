//Perfect code
/*

Enter string :
    india    is   my  country pune
Number of words are : 5

Enter string :
a    b   c  d e
Number of words are : 5

 */

import java.util.*;

class program511
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        char Arr[] = str.toCharArray();
        char Brr[] = new char[Arr.length];

        int iCount = 0 , i = 0 , j = 0;
        boolean bFlag = false;
        
        for(i = 0; i < Arr.length; i++)
        {
            if(Arr[i] != ' ')
            {
                Brr[j] = Arr[i];
                j++;
                bFlag = false;
            }
            else if(Arr[i] == ' ')
            {
                if(bFlag == false)
                {
                    Brr[j] = ' ';
                    j++;
                    bFlag = true;
                }    
            }
        }

        String output = new String(Brr);

        output = output.trim();

        char Crr[] = output.toCharArray();

        for( i = 0; i < Crr.length ; i++)
        {
            if(Crr[i] == ' ')
            {
                iCount++;
            }
        }
        System.out.println("Number of words are : "+(iCount + 1));

    }

}
