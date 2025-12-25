//Write a generic program to accept N values and reverse the contents.

//Input   :  10  20  30  10  30  40  10  40  10
//Output  :  10  40  10  40  30  10  30  20  10

#include<iostream>
using namespace std;

template <class T>
void Reverse(T *arr, int iSize)
{
    int start = 0, end = iSize - 1;

    while(start < end)
    {
        T temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;

        start++;
        end--;
    }
}

int main()
{
    int arr[] = {10,20,30,10,30,40,10,40,10};
    int size = 9;

    cout<<"Original array : ";
    for(int i = 0; i < size; i++)
    {
        cout<<arr[i]<<"\t";
    }

    Reverse(arr, size);

    cout<<"\nReversed array : ";
    for(int i = 0; i < size; i++)
    {
        cout<<arr[i]<<"\t";
    }

    return 0;
}
