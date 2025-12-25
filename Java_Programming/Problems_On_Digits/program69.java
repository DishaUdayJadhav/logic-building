import java.util.Scanner;

class Digits
{
    public int CountFrequency( int iNo)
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
            if( iDigit == 5)
            {
                iCnt ++;
            }
            
            iNo = iNo / 10;
        }

        return iCnt;
    }
}

class program69
{
    public static void main(String b[])
    {
        int iValue = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Digits dobj = new Digits();

        iRet = dobj.CountFrequency(iValue);
        System.out.println("Frequency of 5  :"+iRet);
    }
}