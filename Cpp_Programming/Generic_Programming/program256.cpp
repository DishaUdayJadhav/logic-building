#include<iostream>
using namespace std;

int main()
{

    int Size;
    int *ptr = NULL;
   

    cout<<"Enter how many elements :"<<"\n";
    cin>>Size;

    int *ptr = new int[Size];

    if(NULL == *ptr)
    {
        cout<<"Unable to alocate memory";
    }

    //use

    delete []ptr;

    return 0;
}

