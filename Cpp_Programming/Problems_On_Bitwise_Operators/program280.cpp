#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*
Enter Number :
2378
Updated Number is :2314
*/

int ChangeBit( UINT iNo)
{

    UINT  iMask = 0;
    UINT iResult = 0;
    iMask = 4294967231;   //7 th position

    iResult = iNo & iMask;

    return iResult;

}
int main()
{

    UINT iValue = 0;
    UINT iRet = 0;

    cout<<"Enter Number :\n";
    cin>>iValue;

    iRet = ChangeBit(iValue);

    cout<<"Updated Number is :"<<iRet<<"\n";

    return 0;
}
