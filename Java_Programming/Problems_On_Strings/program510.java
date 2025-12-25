//Runnable code
// _ _ _ India _ _ _ _is_ _my_country_ _ _ _

//After trim  =>  India _ _ _ _is_ _my_country

/*

india    is   my  country pune
Updated String is :india is my country pune
Updated String is :24

 */

import java.util.*;

class program510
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
        
        System.out.println("Updated String is :"+output);
        System.out.println("Updated String is :"+output.length());

    }

}
