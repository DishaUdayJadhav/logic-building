#include <iostream>
using namespace std;
// whole complete code of singly  Linear Linked List  Menu Driven
typedef struct node
{
    int data;
    struct node *next;
} NODE, *PNODE, **PPNODE;

class SinglyLL
{
private:
    PNODE first;
    int iCount;

public:
    SinglyLL();

    void InsertFirst(int);
    void InsertLast(int);
    void InsertAtPos(int, int);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);

    void Display();
    int Count();
};

SinglyLL::SinglyLL()
{
    first = NULL;
    iCount = 0;
}

void SinglyLL::InsertFirst(int no)
{
    PNODE newn = new NODE;
    newn->data = no;
    newn->next = first;
    
    first = newn;
    iCount++;
}

void SinglyLL::InsertLast(int no)
{
    PNODE newn = new NODE;
    newn->data = no;
    newn->next = NULL;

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
    }
    iCount++;
}

void SinglyLL::Display()
{
    PNODE temp = first;
    while (temp != NULL)
    {
        cout << "| " << temp->data << " |-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

int SinglyLL::Count()
{
    return iCount;
}

void SinglyLL::DeleteFirst()
{
    if (first == NULL)
        return;

    PNODE temp = first;
    first = first->next;
    delete temp;
    iCount--;
}

void SinglyLL::DeleteLast()
{
    if (first == NULL)
        return;
    else if (first->next == NULL)
    {
        delete first;
        first = NULL;
    }
    else
    {
        PNODE temp = first;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

void SinglyLL::InsertAtPos(int no, int pos)
{
    if (pos < 1 || pos > iCount + 1)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        InsertFirst(no);
    }
    else if (pos == iCount + 1)
    {
        InsertLast(no);
    }
    else
    {
        PNODE newn = new NODE;
        newn->data = no;
        newn->next = NULL;

        PNODE temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
        iCount++;
    }
}

void SinglyLL::DeleteAtPos(int pos)
{
    if (pos < 1 || pos > iCount)
    {
        cout << "Invalid position\n";
        return;
    }

    if (pos == 1)
    {
        DeleteFirst();
    }
    else if (pos == iCount)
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
        delete target;
        iCount--;
    }
}
int main()
{
    SinglyLL obj;
    int choice, value, pos;

    while (true)
    {
        cout << "\n--- Singly Linear Linked List Menu ---\n";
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