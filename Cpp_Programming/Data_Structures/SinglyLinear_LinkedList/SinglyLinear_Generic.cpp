#include <iostream>
using namespace std;
//Generic Code 


template <class T>
struct node
{
    T data;
    struct node<T>* next;
};

template <class T>
class SinglyLL
{
private:
    node<T>* first;
    int iCount;

public:
    SinglyLL();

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
SinglyLL<T>::SinglyLL()
{
    first = NULL;
    iCount = 0;
}

template <class T>
void SinglyLL<T>::InsertFirst(T no)
{
    node<T>* newn = new node<T>;
    newn->data = no;
    newn->next = first;

    first = newn;
    iCount++;
}

template <class T>
void SinglyLL<T>::InsertLast(T no)
{
    node<T>* newn = new node<T>;
    newn->data = no;
    newn->next = NULL;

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
    }
    iCount++;
}

template <class T>
void SinglyLL<T>::InsertAtPos(T no, int pos)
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

        node<T>* temp = first;
        for (int i = 1; i < pos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
        iCount++;
    }
}

template <class T>
void SinglyLL<T>::DeleteFirst()
{
    if (first == NULL)
        return;

    node<T>* temp = first;
    first = first->next;
    delete temp;
    iCount--;
}

template <class T>
void SinglyLL<T>::DeleteLast()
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
        node<T>* temp = first;
        while (temp->next->next != NULL)
        {
            temp = temp->next;
        }
        delete temp->next;
        temp->next = NULL;
    }
    iCount--;
}

template <class T>
void SinglyLL<T>::DeleteAtPos(int pos)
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
        delete target;
        iCount--;
    }
}

template <class T>
void SinglyLL<T>::Display()
{
    node<T>* temp = first;
    while (temp != NULL)
    {
        cout << "| " << temp->data << " |-> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

template <class T>
int SinglyLL<T>::Count()
{
    return iCount;
}

int main()
{
    SinglyLL<int> obj;
    int choice, pos;
    int value;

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
