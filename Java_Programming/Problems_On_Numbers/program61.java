import java.util.Scanner;

class Number
{
    public int SumFactors(int iNo)
    {
        int iCnt = 0 , iSum = 0;

        for( iCnt =1 ; iCnt <= (iNo /2) ; iCnt++)
        {
            if( (iNo % iCnt) == 0)
            {
                iSum = iSum + iCnt;
            }
           
        }
        return iSum;
    }
}
class program61
{
    public static void main(String A[])
    {
        int iValue = 0;
        int iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Number nobj = new Number();

       iRet= nobj.SumFactors(iValue);
    
       System.out.println("Summation of Factors :"+iRet);
       
    }
 }