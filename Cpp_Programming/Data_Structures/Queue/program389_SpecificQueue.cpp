//Complete Specific Queue code in Cpp

#include<iostream>
using namespace std;


struct node
{
    int data;
    struct node *next;
};

class QueueX
{

    private :
        struct node *first;
        int iCount;

    public :
        QueueX();
        
        void enqueue(int);

        int dequeue();

        void Display();

        int Count();


};

QueueX :: QueueX()
{
    cout<<"Inside Constructor\n";
    
    first = NULL;
    iCount = 0;
}

void QueueX :: enqueue(int no)         //InsertLast
{
        struct node *newn = NULL;
        struct node *temp = NULL;


        newn = new node;
        newn -> data = no;
        newn -> next = NULL;

        if(first == NULL)
        {
            first = newn;
        }
        else
        {
            temp = first;

            while(temp -> next !=  NULL)
            {
                temp = temp -> next;
            }

            temp -> next = newn;

        }

        iCount++;
}

int QueueX :: dequeue()                 //DeleteFirst
{
    struct node *temp =NULL;
    int Value = 0;

    if(first == NULL)
    {
        cout<<"Unable to remove as Queue is empty !\n";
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

void QueueX :: Display()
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

int QueueX :: Count()
{
    return iCount;
}

int main()
{

    QueueX *sobj1 = new QueueX() ;
    int iRet = 0;
    
    sobj1 -> enqueue(51);
    sobj1 -> enqueue(21);
    sobj1 -> enqueue(11);


    sobj1 -> Display();
    iRet = sobj1 -> Count();
    cout<<"Number of Elements in  are Queue:"<<iRet<<"\n";


    iRet = sobj1->dequeue();
    cout<<"Removed Elements from  Queue are :"<<iRet<<"\n";
    iRet = sobj1->dequeue();
    cout<<"Removed Elements from  Queue are :"<<iRet<<"\n";
    
    
    sobj1 -> Display();
    iRet = sobj1 -> Count();
    cout<<"Number of Elements in Queue are :"<<iRet<<"\n";

    delete sobj1;

    return 0;
}
