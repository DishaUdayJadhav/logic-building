//Write a program which displays all elements which are prime from singly linear linked list.
//Input ==> |11| -> |28| -> |17| -> |41| -> |6| ->|89| 
//output : 11  17  41  89


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

typedef struct Node
{
    int data;
    struct Node *next;
} NODE, *PNODE, **PPNODE;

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


bool CheckPrime(int iNo)
{
    int iCnt = 0;

    if(iNo <= 1)
    {
        return false;
    }

    for(iCnt = 2; iCnt <= iNo/2; iCnt++)
    {
        if(iNo % iCnt == 0)
        {
            return false;
        }
    }
    return true;
}


void DisplayPrime(PNODE Head)
{
    while(Head != NULL)
    {
        if(CheckPrime(Head->data))
        {
            printf("%d  ",Head->data);
        }
        Head = Head->next;
    }
    printf("\n");
}

int main()
{
    PNODE First = NULL;

    InsertLast(&First,11);
    InsertLast(&First,28);
    InsertLast(&First,17);
    InsertLast(&First,41);
    InsertLast(&First,6);
    InsertLast(&First,89);

    printf("Prime elements are : ");
    DisplayPrime(First);

    return 0;
}
