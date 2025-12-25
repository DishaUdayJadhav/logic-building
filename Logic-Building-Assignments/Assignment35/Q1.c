//Write a program which displays all elements which are perfect from singly linear linked list.
//Input ==> |11| -> |28| -> |17| -> |41| -> |6| ->|89| 
//output : 6  28


#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

struct Node
{
    int data;
    struct Node *next;
};

typedef struct Node NODE;
typedef struct Node * PNODE;
typedef struct Node ** PPNODE;


void InsertLast(PPNODE Head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    PNODE temp = *Head;

    newn->data = no;
    newn->next = NULL;

    if(*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        while(temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}


bool CheckPerfect(int iNo)
{
    int iSum = 0;

    if(iNo <= 0)
        return false;

    for(int i = 1; i <= iNo/2; i++)
    {
        if(iNo % i == 0)
        {
            iSum += i;
        }
    }

    return (iSum == iNo);
}

// Display perfect numbers
void DisplayPerfect(PNODE Head)
{
    printf("Perfect numbers are: ");
    while(Head != NULL)
    {
        if(CheckPerfect(Head->data))
        {
            printf("%d ", Head->data);
        }
        Head = Head->next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    
    InsertLast(&First, 11);
    InsertLast(&First, 28);
    InsertLast(&First, 17);
    InsertLast(&First, 41);
    InsertLast(&First, 6);
    InsertLast(&First, 89);

    DisplayPerfect(First);

    return 0;
}
