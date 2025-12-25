#include<iostream>
using namespace std;
typedef unsigned int UINT;
/*

Enter Number :
5689
Enter the position :
13
Toggled Number is :1593
PS C:\Users\Dell\OneDrive\Desktop\LB\Cpp_Programming> ./myexe
Enter Number :
1593
Enter the position :
13
Toggled Number is :5689

*/

UINT ToggleBit( UINT iNo, UINT iPos)
{

    UINT iMask = 1;   
    UINT iResult = 0;

    if( (iPos <= 0) || (iPos > 32) )
    {
        cout<<"Invalid input for Position\n";
        return false;
    }

    iMask = iMask <<(iPos - 1);
    iResult = iNo ^ iMask;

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

    iRet = ToggleBit(iValue,iLocation);

    cout<<"Toggled Number is :"<<iRet<<"\n";

    return 0;
}
