#include<iostream>
using namespace std;
//Wrong output

template <class T>


T Display(T Arr[], int iLength)
{
    int iCnt = 0 ;
    T iSum = 0;
    
    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }

    return iSum;
}

int main()
{

    int Size;
    int iCnt = 0;

    

    cout<<"Enter how many elements :"<<"\n";
    cin>>Size;

    int *ptr = new int[Size];

   

    //use

    cout<<"Enter the elements:"<<"\n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
       cin>>ptr[iCnt];
    }


   

     Display(ptr,Size);
     




    delete []ptr;

    return 0;
}

