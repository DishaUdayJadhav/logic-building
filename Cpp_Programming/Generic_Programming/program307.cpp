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

        void Accept()
        {
            cout<<"Enter the elements :\n";
            int iCnt = 0;

            for(iCnt = 0; iCnt < iSize ; iCnt ++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            cout<<"The elements are :\n";
            int iCnt = 0;

            for(iCnt = 0; iCnt < iSize ; iCnt ++)
            {
                cout<<Arr[iCnt]<<"\n";
            }
        }
};


int main()
{

    ArrayX aobj(5);

    aobj.Arr = NULL;        //He hou shkta mhnun next code mdhe correct kelay 
    aobj.iSize = 15;         //He hou shkta mhnun next code mdhe correct kelay 

    aobj.Accept();
    aobj.Display();
    

    return 0;
}