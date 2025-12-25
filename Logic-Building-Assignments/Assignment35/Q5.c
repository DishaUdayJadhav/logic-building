//Write a program which displays addition of digits of elements from singly linear linked list.
//Input ==> |110| -> |230| -> |20| -> |240| -> |640|  
//output : 2  5  2  6  10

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
    PNODE newn = NULL;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->next = NULL;

    if(*head == NULL)   
    {
        *head = newn;
    }
    else               
    {
        newn->next = *head;
        *head = newn;
    }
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

void SumDigit(PNODE head)
{
    while(head != NULL)
    {
        int iNo = head->data;
        int iSum = 0;

        while(iNo != 0)
        { 
            iSum = iSum + (iNo % 10);
            iNo = iNo / 10;
        }
        printf("%d  ",iSum);   
        head = head->next;
    }
    printf("\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,640);
    InsertFirst(&first,240);
    InsertFirst(&first,20);
    InsertFirst(&first,230);
    InsertFirst(&first,110);

    Display(first);

    printf("Addition of digits of elements are :\n");
    SumDigit(first);

    return 0;
}
