#include<iostream>
using namespace std;
//Problem of Call by value it will not swap ...perfect code in next program
void Swap(int No1 , int No2)
{
   int temp = 0;

   temp = No1;
   No1 = No2;
   No2 = temp;

}

int main()
{
    int a = 10, b = 11, Ret = 0;

    Swap(a,b);

    cout<<"Value of a :"<<a<<"\n";
    cout<<"Value of b :"<<b<<"\n";



    return 0;
}