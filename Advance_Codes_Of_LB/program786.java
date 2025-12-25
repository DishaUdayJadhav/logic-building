import java.util.*;
//Accept number from user and check whether the number is even or odd without using Mod opeartaor(ha suddha bitwise cha question aahe)
class program786
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number : ");
        int No = sobj.nextInt();

        if(No & 0x00000001)                      ///chalat nhiye he rahude ha code asach
        {
            System.out.println("Number is Odd");
        }
        else
        {
            System.out.println("Number is even");
        }
    }    
}
