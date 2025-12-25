#include<iostream>
using namespace std;

int CountZero(int iNo )
{
   
    int iCount = 0 , iCnt = 0 , iDigit = 0;

    while(iNo != 0)
    {
        iDigit = iNo % 2;

        if( (iDigit == 0) )
        {
            iCount++;
           
        }
        iNo = iNo / 2;
    
    }
    
    return iCount;
}

int main()
{

   
    int iValue = 0 , iRet = 0;

    cout<<"Enter Number :"<<"\n";
    cin>>iValue;


    iRet = CountZero(iValue);

    cout<<"Occurence of Zero is "<<iRet<<" Times\n";
    
    return 0;
}

