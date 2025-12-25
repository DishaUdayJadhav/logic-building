#include<iostream>
using namespace std;


class ArrayX
{

    public:
        int *Arr;
        int iSize;


        ArrayX(int iLength = 5)         //Parametrized constructor with default argument
        {
            cout<<"Inside Constructor\n";
            iSize = iLength;
            Arr = new int[iSize];
        }

        ~ArrayX()
        {
            cout<<"Inside Desturctor\n";
            delete []Arr;
        }



};

int main()
{

    ArrayX aobj1;
    ArrayX aobj2(10);

    return 0;
}