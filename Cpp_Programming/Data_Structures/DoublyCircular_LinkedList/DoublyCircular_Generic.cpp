#include<iostream>
using namespace std;

template <class T>
struct node
{
    T data;
    struct node<T>* next;
    struct node<T>* prev;
};

template <class T>
class DoublyCLL
{
private:
    node<T>* first;
    node<T>* last;
    int iCount;

public:
    DoublyCLL();

    void InsertFirst(T);
    void InsertLast(T);
    void InsertAtPos(T, int);

    void DeleteFirst();
    void DeleteLast();
    void DeleteAtPos(int);

    void Display();
    int Count();
};

template <class T>
DoublyCLL<T>::DoublyCLL()
{
    cout << "Inside Constructor\n";
    first = NULL;
    last = NULL;
    iCount = 0;
}

template <class T>
void DoublyCLL<T>::InsertFirst(T no)
{
    node<T>* newn = new node<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL && last == NULL)
    {
        first = last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCLL<T>::InsertLast(T no)
{
    node<T>* newn = new node<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL && last == NULL)
    {
        first = last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;

    iCount++;
}

template <class T>
void DoublyCLL<T>::Display()
{
    if (first == NULL && last == NULL)
    {
        cout << "Linked List is empty\n";
        return;
    }

    node<T>* temp = first;
    cout << "Elements of the Linked List are:\n";
    do
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    } while (temp != first);
    cout << "\n";
}

template <class T>
int DoublyCLL<T>::Count()
{
    return iCount;
}

template <class T>
void DoublyCLL<T>::DeleteFirst()
{
    if (first == NULL && last == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete first;
        first = last = NULL;
    }
    else
    {
        first = first->next;
        delete first->prev;
        first->prev = last;
        last->next = first;
    }
    iCount--;
}

template <class T>
void DoublyCLL<T>::DeleteLast()
{
    if (first == NULL && last == NULL)
    {
        return;
    }
    else if (first == last)
    {
        delete last;
        first = last = NULL;
    }
    else
    {
        last = last->prev;
        delete last->next;
        last->next = first;
        first->prev = last;
    }
    iCount--;
}

template <class T>
void DoublyCLL<T>::InsertAtPos(T no, int pos)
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
        node<T>* newn = new node<T>;
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        node<T>* temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        newn->prev = temp;
        temp->next->prev = newn;
        temp->next = newn;

        iCount++;
    }
}

template <class T>
void DoublyCLL<T>::DeleteAtPos(int pos)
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
        node<T>* temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        node<T>* target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;

        iCount--;
    }
}
int main()
{
    DoublyCLL<int> dobj;
    int choice, value, position;

    while (true)
    {
        cout << "\n--- Doubly Circular Linked List Menu ---\n";
        cout << "1. Insert at First\n";
        cout << "2. Insert at Last\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete First\n";
        cout << "5. Delete Last\n";
        cout << "6. Delete at Position\n";
        cout << "7. Display\n";
        cout << "8. Count\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "Enter value: ";
            cin >> value;
            dobj.InsertFirst(value);
            break;

        case 2:
            cout << "Enter value: ";
            cin >> value;
            dobj.InsertLast(value);
            break;

        case 3:
            cout << "Enter value and position: ";
            cin >> value >> position;
            dobj.InsertAtPos(value, position);
            break;

        case 4:
            dobj.DeleteFirst();
            cout << "First node deleted.\n";
            break;

        case 5:
            dobj.DeleteLast();
            cout << "Last node deleted.\n";
            break;

        case 6:
            cout << "Enter position to delete: ";
            cin >> position;
            dobj.DeleteAtPos(position);
            break;

        case 7:
            dobj.Display();
            break;

        case 8:
            cout << "Number of elements: " << dobj.Count() << "\n";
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
