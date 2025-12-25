//Stack full Menu Driven Code 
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
    StackX sobj;
    int choice, val, ret;

    while (true)
    {
        cout << "\n--- Stack Menu ---\n";
        cout << "1. Push\n";
        cout << "2. Pop\n";
        cout << "3. Display\n";
        cout << "4. Count\n";
        cout << "5. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value to push: ";
            cin >> val;
            sobj.push(val);
            break;

        case 2:
            ret = sobj.pop();
            if (ret != -1)
                cout << "Popped element: " << ret << "\n";
            break;

        case 3:
            sobj.Display();
            break;

        case 4:
            cout << "Number of elements in stack: " << sobj.Count() << "\n";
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