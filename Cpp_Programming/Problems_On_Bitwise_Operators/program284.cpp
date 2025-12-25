#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*
Enter Number :
2523
Number with 4th and 7th bit off is :2451

*/

UINT OffBitMultiple( UINT iNo)  //Position is 4 and 7
{

    UINT iMask1 = 1;
    UINT iMask2 = 1;
    
    iMask1 = iMask1 << 3;   //ek ghar jast pudhe jatay mhnun 3 taklay
    iMask2 = iMask2 << 6;

    iMask1 = ~iMask1;
    iMask2 = ~iMask2;

    UINT iResult = 0;

   iResult = iNo & iMask1;
   iResult = iResult & iMask2;


    return iResult;
}

int main()
{

    UINT iValue = 0 ;
    UINT iRet = 0;

    cout<<"Enter Number :\n";
    cin>>iValue;

    iRet = OffBitMultiple(iValue);

    cout<<"Number with 4th and 7th bit off is :"<<iRet<<"\n";

    return 0;
}
