#include<iostream>
using namespace std;
//Call by address ,coreect output will be given(without return value pn a aani b chi value change hotiye)

void Swap(int *No1 , int *No2)
{
   int temp = 0;

   temp = *No1;
   *No1 = *No2;
   *No2 = temp;

}

int main()
{
    int a = 10, b = 11, Ret = 0;

    Swap(&a,&b);

    cout<<"Value of a :"<<a<<"\n";
    cout<<"Value of b :"<<b<<"\n";



    return 0;
}