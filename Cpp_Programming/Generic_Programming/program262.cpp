#include<iostream>
using namespace std;



float Display(float Arr[], int iLength)
{
    int iCnt = 0 ;
    int iSum = 0;
    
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
    float fRet = 0.0f;


    

    cout<<"Enter how many elements :"<<"\n";
    cin>>Size;

    float *ptr = new float[Size];

   

    //use

    cout<<"Enter the elements:"<<"\n";
    for(iCnt = 0; iCnt < Size; iCnt++)
    {
       cin>>ptr[iCnt];
    }


   

     fRet = Display(ptr,Size);
     cout<<"Addition is"<<fRet;

     




    delete []ptr;

    return 0;
}

