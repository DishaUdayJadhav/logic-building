import java.util.*;
//Accept number from user and count number of ON bits from that number using Brian kernighan algorithm or BK algorithm.
//Final
//Time complexity kmi aahe
class program791
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number : ");
        int No = sobj.nextInt();

        int iCount = 0;
        
        //BK algorithm
        while(No != 0)
        {
            No = No & (No - 1);
            iCount++;
        }

       System.out.println("Number of ON bits are :"+iCount);

    }    
}
