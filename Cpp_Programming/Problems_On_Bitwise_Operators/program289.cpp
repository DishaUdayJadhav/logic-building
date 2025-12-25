#include<iostream>
using namespace std;

/*
Enter Number :
68158504
27 th bit is ON
PS C:\Users\Dell\OneDrive\Desktop\LB\Cpp_Programming> ./myexe
Enter Number :
1049640
27 th bit if OFF

*/

bool CheckBit( unsigned int iNo)
{

    unsigned int iMask = 0x04000000;    //This is 27 th position
    unsigned int iResult = 0;

    iResult = iNo & iMask;

    return (iResult == iMask);
}
int main()
{

    unsigned int iValue = 0;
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
