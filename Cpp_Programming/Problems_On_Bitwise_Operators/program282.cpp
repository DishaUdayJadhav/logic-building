#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*
Enter Number :
5293
Enter the position :
8
Updated Number is :5165

*/

UINT ChangeBit( UINT iNo, UINT iPos)
{

    UINT iMask = 1;   
    UINT iResult = 0;

    if( (iPos <= 0) || (iPos > 32) )
    {
        cout<<"Invalid input for Position\n";
        return false;
    }

    iMask = iMask <<(iPos - 1);
    iMask = ~iMask;
    iResult = iNo & iMask;

    return iResult;
}

int main()
{

    UINT iValue = 0 , iLocation = 0;
    UINT iRet = 0;

    cout<<"Enter Number :\n";
    cin>>iValue;

    cout<<"Enter the position :\n";
    cin>>iLocation;

    iRet = ChangeBit(iValue,iLocation);

    cout<<"Updated Number is :"<<iRet<<"\n";

    return 0;
}
