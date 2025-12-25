#include<iostream>
using namespace std;

template<class T>
class ArrayX
{

    private:                    
         T *Arr;
        int iSize;

    public:
        ArrayX(int iLength = 5)         //Parametrized constructor with default argument
        {
            cout<<"Inside Constructor\n";
            iSize = iLength;
            Arr = new T[iSize];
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

        T Maximum()
        {
             T fMax = 0.0f;
            int iCnt = 0;

            fMax = Arr[0];

            for(iCnt = 0; iCnt < iSize ; iCnt++)
            {
                 if(Arr[iCnt] > fMax)
                {
                      fMax = Arr[iCnt];
                }
      
            }

             return fMax;

        }
};


int main()
{

    ArrayX <int>aobj1(5);        //ithe kalel ki aapla array integer chya array la point krnar aahe
    
    aobj1.Accept();
    aobj1.Display();

    float fRet = 0.0f;

    fRet= aobj1.Maximum();
    cout<<"Maximum is :"<<fRet<<"\n";

    return 0;
   
}