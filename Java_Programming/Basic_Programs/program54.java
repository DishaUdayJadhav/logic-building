import java.util.Scanner;

class program54
{
    public static void main(String A[])
    {
        Scanner sobj = null;
        int iNo1 = 0, iNo2 = 0, iAns = 0;

        sobj = new Scanner(System.in);
        
        System.out.println("Enter First Numebr:");
        iNo1 = sobj.nextInt();

        System.out.println("Enter Second Number:");
        iNo2 = sobj.nextInt();

        iAns = iNo1 + iNo2;

        System.out.println("Addition of Two Numbers :"+iAns);


    }    
}
