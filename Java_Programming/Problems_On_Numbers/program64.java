import java.util.Scanner;

class Number
{
    public void SumFactorsNonFactors(int iNo)
    {
        int iCnt = 0 , iSum1 = 0 , iSum2 = 0;

        for( iCnt =1 ; iCnt <= iNo ; iCnt++)
        {
            if( (iNo % iCnt) == 0)
            {
                iSum1 = iSum1 + iCnt;
            }
            else
            {
                iSum2 = iSum2 + iCnt;
            }
        }
        System.out.println("Summation of Factors :"+iSum1);
        System.out.println("Summation of  Non Factors :"+iSum2);
        
    }
}
class program64
{
    public static void main(String A[])
    {
        int iValue = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Number");
        iValue = sobj.nextInt();

        Number nobj = new Number();

       nobj.SumFactorsNonFactors(iValue);
    
       
    }
}