import java.util.*;

//In an array, every elements has its own pair except one element you have to find that one element with least time complexity.
//dynamically memory vagere allocate karna te nntr aadhi yaa code mdhe main logic lihun.
//Input asach aahe hech assume karaych
//XOR waprla aahe
//best code

class program796
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = { 7,2,9,7,3,8,2,9,3};

        boolean bFlag = true;
        int i = 0 , iFound = 0;

        //Index : 0,1,2,3,4,5,6,7,8
        //Array : 7,2,9,7,3,8,2,9,3

        for(i = 0 ; i < Arr.length; i++)
        {
            iFound = iFound ^ Arr[i];
        }
        System.out.println("Non paired element is : "+iFound);
    }    
}
