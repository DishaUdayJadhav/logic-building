#include<iostream>
using namespace std;

template <class T>

T  Maximum(T  No1, T No2, T No3)
{
    
   if( (No1 > No2) && (No1 > No3) )
   {
        return No1;
   }
   else if( (No2 > No1) && (No2 > No3))
   {
        return No2;
   }
   else
   {
        return No3;
   }

}

int main()
{

    cout<<Maximum(10,15,2)<<"\n";
    cout<<Maximum(10.56f,56.7f,77.88f)<<"\n";
    cout<<Maximum(50.88,90.77,66.77)<<"\n";

    return 0;
}

