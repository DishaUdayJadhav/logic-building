#include<iostream>
using namespace std;
//whole complete code of singly  Linear Linked List 
typedef struct node
{
    int data;
    struct node* next;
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
    int iRet = 0;

    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.InsertLast(151);

    obj.Display();
    iRet = obj.Count();
    cout << "Number of elements: " << iRet << "\n";

    obj.InsertAtPos(105, 5);
    obj.Display();
    cout << "Number of elements: " << obj.Count() << "\n";

    obj.DeleteAtPos(5);
    obj.Display();
    cout << "Number of elements: " << obj.Count() << "\n";

    return 0;
}
