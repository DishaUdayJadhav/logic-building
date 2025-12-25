#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*
Enter Number :
121
Enter the position :
8
8 th bit is OFF
PS C:\Users\Dell\OneDrive\Desktop\LB\Cpp_Programming> ./myexe
Enter Number :
1114112
Enter the position :
17
17 th bit is ON

*/

bool CheckBit( UINT iNo, UINT iPos)
{

    UINT iMask = 1;   
    UINT iResult = 0;

    iMask = iMask <<(iPos - 1);
    iResult = iNo & iMask;

    return (iResult == iMask);
}
int main()
{

    UINT iValue = 0 , iLocation = 0;
    bool bRet = false;

    cout<<"Enter Number :\n";
    cin>>iValue;

    cout<<"Enter the position :\n";
    cin>>iLocation;

    bRet = CheckBit(iValue,iLocation);

    if(bRet == true)
    {
        cout<<iLocation<<" th bit is ON\n";
    }
    else
    {
       cout<<iLocation<<" th bit is OFF\n";
    }

    return 0;
}
