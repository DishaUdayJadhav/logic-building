#include<iostream>
using namespace std;
//Wrong output

void Display(float Arr[], float iLength)
{
    int iCnt = 0 ;
    
    for(iCnt = 0; iCnt < iLength ; iCnt++)
    {
        cout<<Arr[iCnt]<<"\n";
    }

}

int main()
{

    int Size;
    int iCnt = 0;

    cout<<"Enter how many elements :"<<"\n";
    cin>>Size;

    float *ptr = new float[Size];

   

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

