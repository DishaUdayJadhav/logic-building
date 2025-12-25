import java.util.*;
//Accept number from user and count number of ON bits from that number.
//if condition kadhun kela code

class program789
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number : ");
        int No = sobj.nextInt();

        int Digit = 0 , iCount = 0;

        while(No != 0)
        {
            iCount += (No % 2);
            No /= 2;
        }

        System.out.println("Number of ON bits are :"+iCount);

    }    
}
