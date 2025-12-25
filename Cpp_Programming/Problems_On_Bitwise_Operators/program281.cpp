#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*



*/

int ChangeBit( UINT iNo)
{


    UINT iResult = 0;
    UINT iMask = 4294965247;   //12 th posotion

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
