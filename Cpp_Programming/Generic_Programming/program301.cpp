#include<iostream>
using namespace std;

int Maximum(int Arr[],int iSize)
{
    int iMax = 0, iCnt = 0;

    iMax = Arr[0];

    for(iCnt = 0; iCnt < iSize ; iCnt++)
    {
        if(Arr[iCnt] > iMax)
        {
             iMax = Arr[iCnt];
        }
      
    }

    return iMax;

}

int main()
{
   int *ptr = NULL;
   int iLength = 0 , iCnt = 0, iRet = 0;
   
   cout<<"Enter Number of elements:\n";
   cin>>iLength;

   ptr = new int[iLength];

   cout<<"Enter the elements: \n";

   for(iCnt = 0; iCnt < iLength ; iCnt++)
   {
        cin>>ptr[iCnt];
   }


   iRet = Maximum(ptr,iLength);
   cout<<"Maximum Elememnt of the array are :"<<iRet<<"\n";

   delete []ptr;

    return 0;
}