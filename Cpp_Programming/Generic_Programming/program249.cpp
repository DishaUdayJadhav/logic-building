#include<iostream>
using namespace std;

int Addition(int No1, int No2)
{
    int Ans;
    Ans = No1 + No2;

    
    return Ans;

}

int main()
{
    int Ret;
    int Value1 , Value2;

    cout<<"Enter first Value"<<"\n";
    cin>>Value1;

    cout<<"Enter Second Value"<<"\n";
    cin>>Value2;

    Ret = Addition(Value1,Value2);

    cout<<"Addition is : "<<Ret<<"\n";

    return 0;
}

