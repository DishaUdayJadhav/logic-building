#include<iostream>
using namespace std;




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

    cout<<"Elements of the array are "<<"\n";

    for(iCnt = 0; iCnt < Size ; iCnt++)
    {
        cout<<ptr[iCnt];
    }


    delete []ptr;

    return 0;
}

