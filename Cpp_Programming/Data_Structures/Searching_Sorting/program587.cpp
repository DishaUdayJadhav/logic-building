#include<iostream>
using namespace std;

class ArrayX            //Increasing 
{
    public:
        int *Arr;
        int iSize;
        bool Sorted;

        ArrayX(int no)
        {
            iSize = no;
            Arr = new int[iSize];
            Sorted = true;
        }

        ~ArrayX()
        {
            delete []Arr;
        }

        void Accept()
        {
            cout<<"Enter"<<iSize<<"elements : \n";

            int i = 0 ;         // 11

            for(i = 0; i < iSize; i++)
            {
                cout<<"Enter the  eleemnts no:"<<i + 1<<"\n";
                cin>>Arr[i];
                
                if(i > 0  &&  Sorted == true)     //IMP
                {
                    if(Arr[i] < Arr[i - 1])
                    {
                        Sorted = false;
                    }
                }
               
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
            cout<<"\n";
        }

        bool LinearSearch(int no)           //O(N)
        {
            int i = 0;
            bool bFlag = false;

            if(Sorted == true)              //IMP
            {
                cout<<"Data is sorted\n";
                return BinarySearchEfficientInc(no);
            }

            for( i = 0; i < iSize; i++)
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


        bool BinarySearchInc(int no)
        {
            int iStart = 0 , iEnd = 0, iMid = 0;
            bool bFlag = false;

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ( (iEnd - iStart) / 2 );

                if(Arr[iMid] == no)
                {
                    bFlag = true;
                    break;
                }
                else if(no < Arr[iMid])//First half(Left window)
                {
                    iEnd = iMid - 1;
                }
                else if(no > Arr[iMid])//Second half (right window)
                {
                    iStart = iMid + 1;
                }

            }//End of while

        return bFlag;
        }

        bool BinarySearchDec(int no)
        {
            int iStart = 0 , iEnd = 0, iMid = 0;
            bool bFlag = false;

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ( (iEnd - iStart) / 2 );

                if(Arr[iMid] == no)
                {
                    bFlag = true;
                    break;
                }
                else if(no > Arr[iMid])//First half(Left window)
                {
                    iEnd = iMid - 1;
                }
                else if(no < Arr[iMid])//Second half (right window)
                {
                    iStart = iMid + 1;
                }

            }//End of while

        return bFlag;
        }

        bool BinarySearchEfficientInc(int no)   //best with time complexity O(N)
        {
            int iStart = 0 , iEnd = 0, iMid = 0;
            bool bFlag = false;

            if(Sorted == false)                  //new part
            {
                cout<<"Data is not sorted\n";
                return LinearSearch(no);         //Important
            }   

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ( (iEnd - iStart) / 2 );

                if((Arr[iMid] == no) || (Arr[iStart] == no) || (Arr[iEnd]== no))//Change happened here
                {
                    bFlag = true;
                    break;
                }
                else if(no < Arr[iMid])//First half(Left window)
                {
                    iEnd = iMid - 1;
                }
                else if(no > Arr[iMid])//Second half (right window)
                {
                    iStart = iMid + 1;
                }

            }//End of while

        return bFlag;
        }

        bool BinarySearchEfficientDec(int no) 
        {
            int iStart = 0 , iEnd = 0, iMid = 0;
            bool bFlag = false;

            iStart = 0;
            iEnd = iSize - 1;

            while(iStart <= iEnd)
            {
                iMid = iStart + ( (iEnd - iStart) / 2 );

                if((Arr[iMid] == no) || (Arr[iStart] == no) || (Arr[iEnd]== no))//Change happened here
                {
                    bFlag = true;
                    break;
                }
                else if(no > Arr[iMid])//First half(Left window)
                {
                    iEnd = iMid - 1;
                }
                else if(no < Arr[iMid])//Second half (right window)
                {
                    iStart = iMid + 1;
                }

            }//End of while

        return bFlag;
        }

        bool CheckSortedInc()   //thoda chnage kela aahe
        {
            bool bFlag = true;
            int i =0;

            for(i = 0; i < iSize - 1 ; i++)
            {
                if(Arr[i] > Arr[i + 1]) ///Change kela aahe same no of elements la handle krnya sathi
                {
                    
                    bFlag = false;
                    break;
                }
            }
            return bFlag;
        }


        bool CheckSortedDec()   //thoda chnage kela aahe
        {
            bool bFlag = true;
            int i =0;

            for(i = 0; i < iSize - 1 ; i++)
            {
                if(Arr[i] < Arr[i + 1]) ///Change kela aahe same no of elements la handle krnya sathi
                {
                    
                    bFlag = false;
                    break;
                }
            }
            return bFlag;
        }
};

int main()
{

    int iLength = 0;
    int iValue = 0;
    bool bRet = false;

    cout<<"enter size of array:\n";

    cin>>iLength;

    ArrayX *aobj = new ArrayX(iLength);

    

    aobj -> Accept();
    aobj -> Display();

    cout<<"Enter the value that you want to search: \n";
    cin>>iValue;

    bRet = aobj -> LinearSearch(iValue);

    if(bRet == true)
    {
        cout<<"Element is present";
    }
    else
    {
        cout<<"Element is not present";
    }

    delete aobj;


    return 0;
}