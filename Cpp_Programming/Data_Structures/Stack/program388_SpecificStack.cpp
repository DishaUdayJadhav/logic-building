//Complete Specific Stack code in Cpp

#include<iostream>
using namespace std;


struct node
{
    int data;
    struct node *next;
};

class StackX
{

    private :
        struct node *first;
        int iCount;

    public :
        StackX();
        
        void push(int);

        int pop();

        void Display();

        int Count();


};

StackX :: StackX()
{
    cout<<"Inside Constructor\n";
    
    first = NULL;
    iCount = 0;
}

void StackX :: push(int no)         //InsertFirst
{
        struct node *newn = NULL;

        newn = new node;
        newn -> data = no;
        newn -> next = NULL;

        newn -> next = first;
        first = newn;

        iCount++;
}

int StackX :: pop()                 //DeleteFirst
{
    struct node *temp =NULL;
    int Value = 0;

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

void StackX :: Display()
{
    struct node *temp =NULL;

    temp = first;

    while(temp != NULL)
    {
        cout<<"|"<<temp -> data<<"| --";
        temp = temp -> next;
    }

    cout<<"\n";
}

int StackX :: Count()
{
    return iCount;
}

int main()
{

    StackX *sobj1 = new StackX() ;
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
