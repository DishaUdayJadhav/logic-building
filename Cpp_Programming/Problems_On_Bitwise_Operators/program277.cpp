#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*

*/

bool CheckBit( UINT iNo)
{

    UINT iMask = 2^26;  //he 27 th bit thrvtay like ( -  -  -   -  -  -  -  -  8  4  2  1)
    UINT iResult = 0;

    iResult = iNo & iMask;

    return (iResult == iMask);
}
int main()
{

    UINT iValue = 0;
    bool bRet = false;

    cout<<"Enter Number :\n";
    cin>>iValue;

    bRet = CheckBit(iValue);

    if(bRet == true)
    {
        cout<<"27 th bit is ON\n";
    }
    else
    {
        cout<<"27 th bit if OFF\n";
    }

    return 0;
}
