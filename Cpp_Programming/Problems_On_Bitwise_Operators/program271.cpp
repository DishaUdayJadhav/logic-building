#include<iostream>
using namespace std;

/*
Enter Number :
44
4 th bit is ON
PS C:\Users\Dell\OneDrive\Desktop\LB\Cpp_Programming> ./myexe
Enter Number :
36
4 th bit if OFF
*/

bool CheckBit(int iNo)
{

    int iMask = 8;
    int iResult = 0;

    iResult = iNo & iMask;

    if(iResult == iMask)
    {
        return true;
    }
    else
    {
        return false;
    }

}
int main()
{

    int iValue = 0;
    bool bRet = false;

    cout<<"Enter Number :\n";
    cin>>iValue;

    bRet = CheckBit(iValue);

    if(bRet == true)
    {
        cout<<"4 th bit is ON\n";
    }
    else
    {
        cout<<"4 th bit if OFF\n";
    }

    return 0;
}
