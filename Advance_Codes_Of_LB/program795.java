import java.util.*;

//In an array, every elements has its own pair except one element you have to find that one element with least time complexity.
//dynamically memory vagere allocate karna te nntr aadhi yaa code mdhe main logic lihun.
//Heavy Time complexity wala code ha aahe , next code will be best
//Input asach aahe hech assume karaych
//Time complexity log mdhe jaail
//Code adktoy 7 la 
//next program bgh
class program795
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = { 7,2,9,7,3,8,2,9,3};

        boolean bFlag = true;
        int i = 0 , j = 0 , iFound = 0;

        //Index : 0,1,2,3,4,5,6,7,8
        //Array : 7,2,9,7,3,8,2,9,3

        for(i = 0 ; i < Arr.length; i++)
        {
            bFlag = false;

            for(j = i + 1; j < Arr.length; j++)
            {
                if(Arr[i] == Arr[j])
                {
                    bFlag = true;
                    break;
                }
            }

            if(bFlag == false)
            {
                iFound = Arr[i];
            }
        }
        System.out.println("Non paired element is : "+iFound);
    }    
}
