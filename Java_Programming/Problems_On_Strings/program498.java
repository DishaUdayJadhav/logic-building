import java.util.*;
//count frequency of each character (Assume your string is small letter only)
//input without space dila tar work hotay..space mule valkue chnage hotiye(this problem solved in this program)


class program498
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

        int Count[] = new int[26];

        char Arr[] = str.toCharArray();

        for(int i = 0; i < Arr.length; i++)
        {
            if(Arr[i] >= 'a' && Arr[i] <= 'z')
            {
                Count[Arr[i] - 'a']++;
            }    
        }
      
        for(int i = 0 ; i < 26 ; i++)
        {
            if(Count[i] != 0)
            {
                System.out.println("Frequency of :"+(char)(i + 'a')+" is:"+Count[i]);
            }
            
        }
      

    }    
}    

