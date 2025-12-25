//Complete Generic Queue code in Cpp

#include<iostream>
using namespace std;

template<class T>
struct node
{
    int data;
    struct node *next;
};

template<class T>
class QueueX
{

    private :
        struct node<T> *first;
        int iCount;

    public :
        QueueX<T>();
        
        void enqueue(T);

        T dequeue();

        void Display();

        int Count();


};

template<class T>
QueueX<T> :: QueueX()
{
    cout<<"Inside Constructor\n";
    
    first = NULL;
    iCount = 0;
}


template<class T>
void QueueX<T> :: enqueue(T no)         //InsertLast
{
        struct node<T> *newn = NULL;
        struct node<T> *temp = NULL;


        newn = new node<T>;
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


template<class T>
T QueueX<T> :: dequeue()                 //DeleteFirst
{
    struct node<T> *temp =NULL;
    T Value = 0;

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


template<class T>
void QueueX<T> :: Display()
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
int QueueX<T> :: Count()
{
    return iCount;
}

int main()
{

    QueueX<int> *sobj1 = new QueueX<int>() ;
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
