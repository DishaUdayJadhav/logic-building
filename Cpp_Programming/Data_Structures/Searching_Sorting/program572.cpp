#include<iostream>
using namespace std;

class ArrayX
{
    public:
        int *Arr;
        int iSize;

        ArrayX(int no)
        {
            iSize = no;
            Arr = new int[iSize];
        }

        ~ArrayX()
        {
            delete []Arr;
        }

        void Accept()
        {
            cout<<"Enter the Elements : \n";

            int i = 0 ;

            for(i = 0; i < iSize; i++)
            {
                cin>>Arr[i];
            }
        }

        void Display()
        {
            cout<<"Elements of the array are  : \n";

            int i = 0 ;

            for(i = 0; i < iSize; i++)
            {
                cout<<Arr[i]<<"\t";
            }
        }

};

int main()
{
    ArrayX aobj(5);

    aobj.Accept();
    aobj.Display();

    





    return 0;
}