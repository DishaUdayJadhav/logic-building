import java.util.*;
//Accept number from user and check whether that number is power of 2 or not.
//Final optimized code

class program793
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number : ");
        int No = sobj.nextInt();

        int iCount = 0;

        while(No != 0)
        {
            No = No & (No - 1);
            iCount++;

            if(iCount >= 2)
            {
                break;
            }
        }
        
        if(iCount == 1)
        {
            System.out.println("Number is power of 2");
        }
        else
        {
            System.out.println("Number is not a power of 2");
        }

    }    
}
