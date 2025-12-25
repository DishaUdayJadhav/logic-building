//Write a program which reverse each element of singly linear linked list.
//Input ==> |11| -> |28| -> |17| -> |41| -> |6| -> |89|  
//output :  |11| -> |82| -> |71| -> |14| -> |6| -> |98| 

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = *head;
    *head = newn;
}

void Display(PNODE head)
{
    while(head != NULL)
    {
        printf("| %d | -> ",head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int ReverseNumber(int iNo)
{
    int iRev = 0;
    while(iNo != 0)
    {
        iRev = (iRev * 10) + (iNo % 10);
        iNo = iNo / 10;
    }
    return iRev;
}

void ReverseEachElement(PNODE head)
{
    while(head != NULL)
    {
        head->data = ReverseNumber(head->data);   // update node data with reversed number
        head = head->next;
    }
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,89);
    InsertFirst(&first,6);
    InsertFirst(&first,41);
    InsertFirst(&first,17);
    InsertFirst(&first,28);
    InsertFirst(&first,11);

    printf("Original list:\n");
    Display(first);

    ReverseEachElement(first);

    printf("List after reversing each element:\n");
    Display(first);

    return 0;
}
