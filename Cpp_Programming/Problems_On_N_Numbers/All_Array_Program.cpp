//////////////////////////////////////////////////////////////////////
//
//  File name :     All_Array_Program.cpp
//  Description :   Array operations using inheritance (C++)
//  Author :        Disha Uday Jadhav
//  Date :          13/10/2025
//
//////////////////////////////////////////////////////////////////////

#include<iostream>
using namespace std;

// Base class
class ArrayX
{
protected:
    int *Arr;
    int iSize;

public:
    ArrayX(int iLength)
    {
        cout << "Allocating the resources" << endl;
        iSize = iLength;
        Arr = new int[iSize];
    }

    virtual ~ArrayX()
    {
        cout << "Deallocating the resources" << endl;
        delete []Arr;
    }

    void Accept()
    {
        cout << "Enter the elements:" << endl;
        for(int iCnt = 0; iCnt < iSize; iCnt++)
        {
            cin >> Arr[iCnt];
        }
    }

    void Display()
    {
        cout << "Elements of the array are:" << endl;
        for(int iCnt = 0; iCnt < iSize; iCnt++)
        {
            cout << Arr[iCnt] << endl;
        }
    }
};

// Derived class
class NNumberX : public ArrayX
{
public:
    NNumberX(int iLength) : ArrayX(iLength)
    {}

    int CountEven()
    {
        int iCnt = 0, iCount = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
                iCount++;
        }
        return iCount;
    }

    int CountOdd()
    {
        int iCnt = 0, iCount = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 != 0)
                iCount++;
        }
        return iCount;
    }

    int SumArray()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    int SumEven()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 == 0)
                iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    int SumOdd()
    {
        int iCnt = 0, iSum = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] % 2 != 0)
                iSum = iSum + Arr[iCnt];
        }
        return iSum;
    }

    bool Search(int iNo)
    {
        int iCnt = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                return true;
        }
        return false;
    }

    int Frequency(int iNo)
    {
        int iCnt = 0, iFreq = 0;
        for(iCnt = 0; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] == iNo)
                iFreq++;
        }
        return iFreq;
    }

    int Maximum()
    {
        int iCnt = 0;
        int iMax = Arr[0];

        for(iCnt = 1; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] > iMax)
                iMax = Arr[iCnt];
        }
        return iMax;
    }

    int Minimum()
    {
        int iCnt = 0;
        int iMin = Arr[0];

        for(iCnt = 1; iCnt < iSize; iCnt++)
        {
            if(Arr[iCnt] < iMin)
                iMin = Arr[iCnt];
        }
        return iMin;
    }
};

int main()
{
    int iSize = 0;
    int iNo = 0;

    cout << "Enter number of elements:" << endl;
    cin >> iSize;

    NNumberX nobj(iSize);

    nobj.Accept();
    nobj.Display();

    cout << "Count of Even numbers: " << nobj.CountEven() << endl;
    cout << "Count of Odd numbers: " << nobj.CountOdd() << endl;
    cout << "Sum of all elements: " << nobj.SumArray() << endl;
    cout << "Sum of Even elements: " << nobj.SumEven() << endl;
    cout << "Sum of Odd elements: " << nobj.SumOdd() << endl;
    cout << "Maximum element: " << nobj.Maximum() << endl;
    cout << "Minimum element: " << nobj.Minimum() << endl;

    cout << "Enter element to search:" << endl;
    cin >> iNo;

    cout << "Element found: " 
         << (nobj.Search(iNo) ? "true" : "false") << endl;

    cout << "Frequency of element: " 
         << nobj.Frequency(iNo) << endl;

    return 0;
}
