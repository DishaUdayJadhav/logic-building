import java.util.Scanner;

class Number
{
    public int SumNonFactors(int iNo)
    {
        int iCnt = 0 , iSum = 0;

        for( iCnt =1 ; iCnt <= iNo ; iCnt++)
        {
            if( (iNo % iCnt) != 0)
            {
                iSum = iSum + iCnt;
            }
           
        }
        return iSum;
    }
}
class program63
{
    public static void main(String A[])
    {
        int iValue = 0;
        int iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Number nobj = new Number();

       iRet= nobj.SumNonFactors(iValue);
    
       System.out.println("Summation of  Non Factors :"+iRet);
       
    }
 }