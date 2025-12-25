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

        bool LinearSearch(int no)           //O(N)
        {
            int i = 0;
            bool bFlag = false;

            for( i = 0;i < iSize; i++)
            {
                if(Arr[i] == no)
                {
                    bFlag = true;
                    break;
                }
            }

        }

        bool BidirectionalSearch(int no)            //O(N/2)
        {
            int iStart = 0;
            int iEnd = 0;
            bool bFlag = false;

            for( iStart = 0 , iEnd = iSize - 1; iStart <= iEnd; iStart++,iEnd--)
            {
                if(Arr[iStart] == no  || Arr[iEnd] == no)
                {
                    bFlag = true;
                    break;
                }
            }

        }

};

int main()
{
    ArrayX aobj(5);
    bool bRet = false;

    aobj.Accept();
    aobj.Display();

    bRet = aobj.BidirectionalSearch(30);
    
    if(bRet == true )
    {
        cout<<"element is presnet ";
    }
    else
    {
        cout<<"Element is not present";
    }


    return 0;
}