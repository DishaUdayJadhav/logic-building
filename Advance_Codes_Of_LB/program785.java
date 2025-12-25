import java.util.*;
//Accept number from user and check whether the number is even or odd without using Mod opeartaor(ha suddha bitwise cha question aahe)
class program785
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        if((No & 1) == 1)
        {
            System.out.println("Number is Odd");
        }
        else
        {
            System.out.println("Number is even");
        }
    }    
}
