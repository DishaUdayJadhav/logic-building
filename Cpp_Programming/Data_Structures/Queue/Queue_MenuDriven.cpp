#include<iostream>
using namespace std;

//whole Menu Driven code kela aahe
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
    QueueX qobj;
    int choice, val, ret;

    while (true)
    {
        cout << "\n--- Queue Menu ---\n";
        cout << "1. Enqueue (Insert)\n";
        cout << "2. Dequeue (Remove)\n";
        cout << "3. Display\n";
        cout << "4. Count\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to enqueue: ";
            cin >> val;
            qobj.enqueue(val);
            break;

        case 2:
            ret = qobj.dequeue();
            if (ret != -1)
                cout << "Removed element: " << ret << "\n";
            break;

        case 3:
            qobj.Display();
            break;

        case 4:
            cout << "Number of elements in queue: " << qobj.Count() << "\n";
            break;

        case 5:
            cout << "Exiting...\n";
            return 0;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}