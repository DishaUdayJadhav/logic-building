#include<iostream>
using namespace std;

int CountOne(int iNo )
{
   
    int iCount = 0 , iCnt = 0 ;

    while(iNo != 0)
    {
        
        iCount = iCount + (iNo % 2);
        iNo = iNo / 2;
    
    }
    
    return iCount;
}

int main()
{

   
    int iValue = 0 , iRet = 0;

    cout<<"Enter Number :"<<"\n";
    cin>>iValue;


    iRet = CountOne(iValue);

    cout<<"Occurence of one is "<<iRet<<" Times\n";
    
    return 0;
}

