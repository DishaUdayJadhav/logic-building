//Complete Generic Stack code in Cpp

#include<iostream>
using namespace std;

template<class T>
struct node
{
    T data;
    struct node<T> *next;
};


template<class T>
class StackX
{

    private :
        struct node<T> *first;
        int iCount;

    public :
        StackX<T>();
        
        void push(T);

        T pop();

        void Display();

        int Count();


};

template<class T>
StackX<T> :: StackX()
{
    cout<<"Inside Constructor\n";
    
    first = NULL;
    iCount = 0;
}

template<class T>
void StackX<T> :: push(T no)         //InsertFirst
{
        struct node<T> *newn = NULL;

        newn = new node<T>;
        newn -> data = no;
        newn -> next = NULL;

        newn -> next = first;
        first = newn;

        iCount++;
}

template<class T>
T StackX<T> :: pop()                 //DeleteFirst
{
    struct node<T> *temp =NULL;
    T Value;

    if(first == NULL)
    {
        cout<<"Unable to pop as Stack is empty !\n";
        return NULL;

    }
    else
    {
        temp = first;
        Value = temp -> data;

        first = first -> next;
        delete temp;


        iCount--;       //he return chya varch pahije

        return Value;

    }
}

template<class T>
void StackX<T> :: Display()
{
    struct node<T> *temp =NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp -> data<<"| --";
        temp = temp -> next;
    }

    cout<<"\n";
}

template<class T>
int StackX<T> :: Count()
{
    return iCount;
}

int main()
{

    StackX<int> *sobj1 = new StackX<int>() ;
    int iRet = 0;
    
    sobj1 -> push(51);
    sobj1 -> push(21);
    sobj1 -> push(11);


    sobj1 -> Display();
    iRet = sobj1 -> Count();
    cout<<"Number of Elements in Stack are :"<<iRet<<"\n";


    iRet = sobj1->pop();
    cout<<"Popped Elements from  stack are :"<<iRet<<"\n";
    iRet = sobj1->pop();
    cout<<"Popped Elements from  stack are :"<<iRet<<"\n";
    
    
    sobj1 -> Display();
    iRet = sobj1 -> Count();
    cout<<"Number of Elements in Stack are :"<<iRet<<"\n";

    delete sobj1;

    return 0;
}
