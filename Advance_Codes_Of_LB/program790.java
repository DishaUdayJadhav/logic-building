import java.util.*;
//Accept number from user and count number of ON bits from that number without using % and / operator.
//ha bitwise aahe pn effiecint nhiye
//number 10 dila asel tr tyane 4 vela firla phije pn ha 32 vela firtoy but thike , yapeksha magcha better aahe but to bitwise nhiye .so next program mdhe solution aahe
class program790
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number : ");
        int No = sobj.nextInt();

        int iCount = 0;
        int iMask = 0x00000001;
        int i = 1;

        for(i = 1; i < 32; i++)
        {
            if((No & iMask) == iMask)
            {
                iCount++;
            }

            iMask <<= 1;
        }

        System.out.println("Number of ON bits are :"+iCount);

    }    
}
