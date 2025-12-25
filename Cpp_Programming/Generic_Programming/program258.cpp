#include<iostream>
using namespace std;

void Display(int Arr[], int iLength)
{
    int iCnt = 0 ;
    
    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        cout<<Arr[iCnt];
    }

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

