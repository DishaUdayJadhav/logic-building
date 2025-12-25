//////////////////////////////////////////////////////////////////////
//
//  File name :     All_Number_Program.cpp
//  Description :   Number operations using own logic 
//  Author :        Disha Uday Jadhav
//  Date :          11/10/2025
//
//////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

class NumberX
{
protected:
    int iNo;

public:
    NumberX(int iValue)
    {
        iNo = iValue;
    }

    bool CheckEven()
    {
        return (iNo % 2 == 0);
    }

    bool CheckOdd()
    {
        return (iNo % 2 != 0);
    }

    bool CheckDivisible(int iDiv)
    {
        return (iNo % iDiv == 0);
    }

    int Summation()
    {
        int iSum = 0, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            iSum = iSum + iCnt;
        }
        return iSum;
    }

    int Factorial()
    {
        int iFact = 1, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo; iCnt++)
        {
            iFact = iFact * iCnt;
        }
        return iFact;
    }

    void DisplayFactors()
    {
        int iCnt = 0;
        cout << "Factors: ";
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
                cout << iCnt << " ";
        }
        cout << endl;
    }

    void DisplayEvenFactors()
    {
        int iCnt = 0;
        cout << "Even Factors: ";
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if((iNo % iCnt == 0) && (iCnt % 2 == 0))
                cout << iCnt << " ";
        }
        cout << endl;
    }

    void DisplayOddFactors()
    {
        int iCnt = 0;
        cout << "Odd Factors: ";
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if((iNo % iCnt == 0) && (iCnt % 2 != 0))
                cout << iCnt << " ";
        }
        cout << endl;
    }

    bool CheckPerfect()
    {
        int iSum = 0, iCnt = 0;
        for(iCnt = 1; iCnt <= iNo / 2; iCnt++)
        {
            if(iNo % iCnt == 0)
                iSum = iSum + iCnt;
        }
        return (iSum == iNo);
    }

    bool CheckPrime()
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

    bool CheckArmstrong()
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

    bool CheckPalindrome()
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
};

int main()
{
    int iValue = 0;

    cout << "Enter number:\n";
    cin >> iValue;

    NumberX nobj(iValue);

    cout << "Even: " << (nobj.CheckEven() ? "true" : "false") << endl;
    cout << "Odd: " << (nobj.CheckOdd() ? "true" : "false") << endl;
    cout << "Divisible by 5: " << (nobj.CheckDivisible(5) ? "true" : "false") << endl;
    cout << "Summation: " << nobj.Summation() << endl;
    cout << "Factorial: " << nobj.Factorial() << endl;

    nobj.DisplayFactors();
    nobj.DisplayEvenFactors();
    nobj.DisplayOddFactors();

    cout << "Perfect Number: " << (nobj.CheckPerfect() ? "true" : "false") << endl;
    cout << "Prime Number: " << (nobj.CheckPrime() ? "true" : "false") << endl;
    cout << "Armstrong Number: " << (nobj.CheckArmstrong() ? "true" : "false") << endl;
    cout << "Palindrome Number: " << (nobj.CheckPalindrome() ? "true" : "false") << endl;

    return 0;
}
