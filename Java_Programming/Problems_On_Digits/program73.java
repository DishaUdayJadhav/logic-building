import java.util.Scanner;

class Digits
{
    public int ReverseDigits(int iNo)
    {
       
        int iDigit = 0 ;
        int iCnt = 0 , iRev = 0;

        if ( iNo < 0)
        {
            iNo = -iNo;
        }

        while( iNo != 0)
        {
            iDigit = iNo % 10;
            iRev = iRev * 10 + iDigit;
            iNo = iNo / 10;
        }

       return iRev;
    }
}
class program73
{
    public static void main(String b[])
    {
        int iValue = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Digits dobj = new Digits();

        iRet = dobj.ReverseDigits(iValue);
        System.out.println("Revered number is :"+iRet);
     
    }
}