import java.util.Scanner;


class NumberX
{
    protected int iNo;

    public NumberX(int iValue)
    {
        iNo = iValue;
    }

    public boolean CheckEven()
    {
        return (iNo % 2 == 0);
    }

    public boolean CheckOdd()
    {
        return (iNo % 2 != 0);
    }

    public boolean CheckDivisible(int iDiv)
    {
        return (iNo % iDiv == 0);
    }

    public int Summation()
    {
        int iSum = 0, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            iSum = iSum + iCnt;
        }
        return iSum;
    }

    public int Factorial()
    {
        int iFact = 1, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            iFact = iFact * iCnt;
        }
        return iFact;
    }

    public void DisplayFactors()
    {
        int iCnt = 0;
        System.out.print("Factors: ");
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
                System.out.print(iCnt + " ");
        }
        System.out.println();
    }

    public void DisplayEvenFactors()
    {
        int iCnt = 0;
        System.out.print("Even Factors: ");
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if((iNo % iCnt == 0) && (iCnt % 2 == 0))
                System.out.print(iCnt + " ");
        }
        System.out.println();
    }

    public void DisplayOddFactors()
    {
        int iCnt = 0;
        System.out.print("Odd Factors: ");
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if((iNo % iCnt == 0) && (iCnt % 2 != 0))
                System.out.print(iCnt + " ");
        }
        System.out.println();
    }

    public boolean CheckPerfect()
    {
        int iSum = 0, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
                iSum = iSum + iCnt;
        }
        return (iSum == iNo);
    }

    public boolean CheckPrime()
    {
        int iCnt = 0;
        if(iNo <= 1)
            return false;

        for(iCnt = 2; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
                return false;
        }
        return true;
    }

    public boolean CheckArmstrong()
    {
        int iTemp = iNo, iDigit = 0, iSum = 0;
        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iSum = iSum + (iDigit * iDigit * iDigit);
            iTemp = iTemp / 10;
        }
        return (iSum == iNo);
    }

    public boolean CheckPalindrome()
    {
        int iTemp = iNo, iRev = 0, iDigit = 0;
        while(iTemp != 0)
        {
            iDigit = iTemp % 10;
            iRev = (iRev * 10) + iDigit;
            iTemp = iTemp / 10;
        }
        return (iRev == iNo);
    }
}

class program_all_functions
{
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number:");
        int iValue = sobj.nextInt();

        NumberX nobj = new NumberX(iValue);

        System.out.println("Even: " + nobj.CheckEven());
        System.out.println("Odd: " + nobj.CheckOdd());
        System.out.println("Divisible by 5: " + nobj.CheckDivisible(5));
        System.out.println("Summation: " + nobj.Summation());
        System.out.println("Factorial: " + nobj.Factorial());
        nobj.DisplayFactors();
        nobj.DisplayEvenFactors();
        nobj.DisplayOddFactors();
        System.out.println("Perfect Number: " + nobj.CheckPerfect());
        System.out.println("Prime Number: " + nobj.CheckPrime());
        System.out.println("Armstrong Number: " + nobj.CheckArmstrong());
        System.out.println("Palindrome Number: " + nobj.CheckPalindrome());

        sobj = null;
        nobj = null;
    }
}
