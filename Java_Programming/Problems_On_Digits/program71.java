import java.util.Scanner;

class Digits
{
    public void DisplayEven(int iNo)
    {
       
        if ( iNo < 0)
        {
            iNo = -iNo;
        }

        while( iNo != 0)
        {
            
            if((  (iNo % 10) %  2) == 0) 
            {
                System.out.println(iNo % 10);
            }
            
            iNo = iNo / 10;
        }

       
    }
}
class program71
{
    public static void main(String b[])
    {
        int iValue = 0, iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Digits dobj = new Digits();

        dobj.DisplayEven(iValue);
     
    }
}