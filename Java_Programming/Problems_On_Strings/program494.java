import java.util.*;
//count frequency of each a , b ,c using array 


class program494
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter String :");
        String str = sobj.nextLine();

        int Count[ ]  = {0,0,0};

        char Arr[] = str.toCharArray();

        for(int i = 0; i < Arr.length; i++)
        {
            if(Arr[i] == 'a')
            {
                Count[Arr[i] - 'a']++;
            }
            else if( Arr[i] == 'b')
            {
                Count[Arr[i] - 'a']++;
            }
            else if( Arr[i] == 'c')
            {
                Count[Arr[i] - 'a']++;
            }
        }

        System.out.println("Frequency of a is :"+Count[0]);
        System.out.println("Frequency of b is :"+Count[1]);
        System.out.println("Frequency of c is :"+Count[2]);

    }    
}
