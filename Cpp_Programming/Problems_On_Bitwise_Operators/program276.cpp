#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*
Enter Number :
6548
12 th bit is ON
PS C:\Users\Dell\OneDrive\Desktop\LB\Cpp_Programming> ./myexe
Enter Number :
4500
12 th bit if OFF
*/

bool CheckBit( UINT iNo)
{

    UINT iMask = 2048;  //he 12 th bit thrvtay like ( -  -  -   -  -  -  -  -  8  4  2  1)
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
        cout<<"12 th bit is ON\n";
    }
    else
    {
        cout<<"12 th bit if OFF\n";
    }

    return 0;
}
