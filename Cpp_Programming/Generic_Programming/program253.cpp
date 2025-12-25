#include<iostream>
using namespace std;



int  Maximum(int  No1, int No2, int No3)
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
  
    int Value1,Value2,Value3 , Ret;

    cout<<"Enter First Number:"<<"\n";
    cin>>Value1;

    cout<<"Enter Second Number:"<<"\n";
    cin>>Value2;

    cout<<"Enter Third Number:"<<"\n";
    cin>>Value3;

    Ret = Maximum(Value1,Value2,Value3);

    cout<<"greater Number is :"<<Ret<<"\n";

    return 0;
}

