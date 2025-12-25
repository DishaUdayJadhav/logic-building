//accept two strings from user and check whether both are Anagram(same no of letters and same character frequency not the sequence) ot not
//Filter add kelay yaat string length cha
//optimized code regarding space complexity also
//best code for interveiw

import java.util.*;
/*
    convert str1 to char array as ARR
    convert str1 to char array as BRR

    create Array Count1 of size 26 for Arr
    create Array Count2 of size 26 for Brr

    travel Arr and maintain the frequency in Count1
    travel Brr and maintain the frequency in Count2

    convert Count1 & Count2
    If they are equal to return true
    otherwise return false

 */
class Marvellous
{
    public static boolean CheckAnagram(String str1,String str2)
    {
        boolean bFlag = true;
        int i = 0;

        if (str1.length() != str2.length() )
        {
            return false;
        }

        char Arr[] = str1.toCharArray();        //50(space complexity)
        char Brr[] = str2.toCharArray();        //50(space complexity)

        int Count[] = new int[26];             //104(26 * 4)(space complexity)
      

        for( i = 0; i < Arr.length; i++)   
        {
            if(Arr[i] >= 'a' && Arr[i] <= 'z')
            {
                Count[Arr[i] - 'a']++;
            }   
            
            if(Brr[i] >= 'a' && Brr[i] <= 'z')
            {
                Count[Brr[i] - 'a']--;
            }   
        }

        

        for(i = 0 ; i < 26 ; i++)      
        {
            if(Count[i] != 0)
            {
                bFlag = false;
                break;
            }
        }

        return bFlag;
        
    }
}


class program502
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str1 = sobj.nextLine();

        System.out.println("Enter String :");
        String str2 = sobj.nextLine();

        boolean bRet = false;

        bRet = Marvellous.CheckAnagram(str1, str2);

        if(bRet == true)
        {
            System.out.println("String is Anagram");
        }
        else
        {
            System.out.println("String is not Anagram");
        }
        
    }    
}    

 