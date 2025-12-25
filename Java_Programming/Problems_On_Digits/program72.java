import java.util.Scanner;

class Digits
{
    public int DisplayEven(int iNo)
    {
        int iDigit = 0 ;
        int iCnt = 0;

        if ( iNo < 0)
        {
            iNo = -iNo;
        }

        while( iNo != 0)
        {
            iDigit = iNo % 10;
            if( (iDigit % 2) == 0)
            {
                iCnt ++;
            }
            
            iNo = iNo / 10;
        }

        return iCnt;
    }
}

class program72
{
    public static void main(String b[])
    {
        int iValue = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Digits dobj = new Digits();

        iRet = dobj.DisplayEven(iValue);
        System.out.println(" Number of Even Digits :"+iRet);
    }
}