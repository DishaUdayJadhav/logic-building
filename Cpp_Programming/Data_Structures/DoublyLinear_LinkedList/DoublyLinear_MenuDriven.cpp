#include <iostream>
using namespace std;
//Whole complete Doubly Linear code in cpp Menu driven
struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

class DoublyLL
{
private:
    PNODE first;

public:
    DoublyLL();
    void InsertFirst(int);
    void InsertLast(int);
    void InsertAtPos(int, int);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);

    void Display();
    int Count();
};

DoublyLL::DoublyLL()
{
    first = NULL;
}

void DoublyLL::Display()
{
    PNODE temp = first;
    cout << "NULL <=> ";
    while (temp != NULL)
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int DoublyLL::Count()
{
    int iCount = 0;
    PNODE temp = first;

    while (temp != NULL)
    {
        iCount++;
        temp = temp->next;
    }
    return iCount;
}

void DoublyLL::InsertFirst(int no)
{
    PNODE newn = new NODE;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }
}

void DoublyLL::InsertLast(int no)
{
    PNODE newn = new NODE;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        PNODE temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
    }
}

void DoublyLL::DeleteFirst()
{
    if (first == NULL)
        return;

    if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;
        first->prev = NULL;
    }
}

void DoublyLL::DeleteLast()
{
    if (first == NULL)
        return;

    if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        PNODE temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        delete temp;
    }
}

void DoublyLL::InsertAtPos(int no, int pos)
{
    int size = Count();

    if (pos < 1 || pos > size + 1)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        InsertFirst(no);
    }
    else if (pos == size + 1)
    {
        InsertLast(no);
    }
    else
    {
        PNODE newn = new NODE;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        PNODE temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

void DoublyLL::DeleteAtPos(int pos)
{
    int size = Count();

    if (pos < 1 || pos > size)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        DeleteFirst();
    }
    else if (pos == size)
    {
        DeleteLast();
    }
    else
    {
        PNODE temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        PNODE target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;
    }
}


int main()
{
    DoublyLL obj;
    int choice, value, pos;

    while (true)
    {
        cout << "\n--- Doubly Linear Linked List Menu ---\n";
        cout << "1. Insert at First\n";
        cout << "2. Insert at Last\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete First\n";
        cout << "5. Delete Last\n";
        cout << "6. Delete at Position\n";
        cout << "7. Display List\n";
        cout << "8. Count Nodes\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            obj.InsertFirst(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            obj.InsertLast(value);
            break;

        case 3:
            cout << "Enter value and position: ";
            cin >> value >> pos;
            obj.InsertAtPos(value, pos);
            break;

        case 4:
            obj.DeleteFirst();
            cout << "First node deleted.\n";
            break;

        case 5:
            obj.DeleteLast();
            cout << "Last node deleted.\n";
            break;

        case 6:
            cout << "Enter position: ";
            cin >> pos;
            obj.DeleteAtPos(pos);
            break;

        case 7:
            obj.Display();
            break;

        case 8:
            cout << "Number of elements: " << obj.Count() << "\n";
            break;

        case 9:
            cout << "Exiting...\n";
            return 0;

        default:
            cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}
