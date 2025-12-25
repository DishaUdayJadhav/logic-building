import java.util.Scanner;

class Digits
{
    public int CountDigits( int iNo)
    {

        int  iCnt = 0;

        if ( iNo < 0)
        {
            iNo = -iNo;
        }

        while( iNo > 0)
        {
            iNo = iNo / 10;
            iCnt++;
        }

        return iCnt;
    }
}

class program68
{
    public static void main(String b[])
    {
        int iValue = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Digits dobj = new Digits();

        iRet = dobj.CountDigits(iValue);
        System.out.println("Number of Digits are :"+iRet);
        
    }
}