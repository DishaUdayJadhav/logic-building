#include<stdio.h>
#include<stdlib.h>

// Doubly Circular Linked List in C

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

PNODE first = NULL;
PNODE last = NULL;

void InsertFirst(int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;
}

void InsertLast(int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;
}

void Display()
{
    PNODE temp = first;

    if(first == NULL && last == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    printf("Elements of the Linked List are:\n");
    do
    {
        printf("| %d | <=> ", temp->data);
        temp = temp->next;
    } while(temp != first);
    printf("\n");
}

int Count()
{
    int count = 0;
    PNODE temp = first;

    if(first == NULL)
    {
        return 0;
    }

    do
    {
        count++;
        temp = temp->next;
    } while(temp != first);

    return count;
}

void DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        free(first);
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        free(first->prev);
        last->next = first;
        first->prev = last;
    }
}

void DeleteLast()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        free(last);
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        free(last->next);
        last->next = first;
        first->prev = last;
    }
}

void InsertAtPos(int no, int pos)
{
    int iCnt = 0, total = Count();
    PNODE temp = NULL;
    PNODE newn = NULL;

    if(pos < 1 || pos > total + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == total + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;
    }
}

void DeleteAtPos(int pos)
{
    int iCnt = 0, total = Count();
    PNODE temp = NULL;

    if(pos < 1 || pos > total)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == total)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        free(temp->next->prev);
        temp->next->prev = temp;
    }
}

int main()
{
    int iRet = 0;

    InsertFirst(51);
    InsertFirst(21);
    InsertFirst(11);

    InsertLast(101);
    InsertLast(111);
    InsertLast(121);

    Display();
    iRet = Count();
    printf("Number of elements are : %d\n", iRet);

    InsertAtPos(105, 5);
    Display();
    iRet = Count();
    printf("Number of elements are : %d\n", iRet);

    DeleteAtPos(5);
    Display();
    iRet = Count();
    printf("Number of elements are : %d\n", iRet);

    return 0;
}
