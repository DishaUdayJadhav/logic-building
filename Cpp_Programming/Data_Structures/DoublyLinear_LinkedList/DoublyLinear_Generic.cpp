#include <iostream>
using namespace std;

//Whole complete generic code

template <class T>
struct node
{
    T data;
    struct node<T>* next;
    struct node<T>* prev;
};

template <class T>
class DoublyLL
{
private:
    node<T>* first;

public:
    DoublyLL();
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
DoublyLL<T>::DoublyLL()
{
    first = NULL;
}

template <class T>
void DoublyLL<T>::Display()
{
    node<T>* temp = first;
    cout << "NULL <=> ";
    while (temp != NULL)
    {
        cout << "| " << temp->data << " | <=> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

template <class T>
int DoublyLL<T>::Count()
{
    int iCount = 0;
    node<T>* temp = first;

    while (temp != NULL)
    {
        iCount++;
        temp = temp->next;
    }
    return iCount;
}

template <class T>
void DoublyLL<T>::InsertFirst(T no)
{
    node<T>* newn = new node<T>;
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

template <class T>
void DoublyLL<T>::InsertLast(T no)
{
    node<T>* newn = new node<T>;
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if (first == NULL)
    {
        first = newn;
    }
    else
    {
        node<T>* temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
        newn->prev = temp;
    }
}

template <class T>
void DoublyLL<T>::DeleteFirst()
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

template <class T>
void DoublyLL<T>::DeleteLast()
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
        node<T>* temp = first;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->prev->next = NULL;
        delete temp;
    }
}

template <class T>
void DoublyLL<T>::InsertAtPos(T no, int pos)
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
    }
}

template <class T>
void DoublyLL<T>::DeleteAtPos(int pos)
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
        node<T>* temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        node<T>* target = temp->next;
        temp->next = target->next;
        target->next->prev = temp;
        delete target;
    }
}

// Main Function (Menu Driven)
int main()
{
    DoublyLL<int> obj;
    int choice, value, pos;

    while (true)
    {
        cout << "\n--- Generic Doubly Linear Linked List Menu ---\n";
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
