//Write a program which display product of all digits of all element from singly linear linked list.
//Input ==> |11| -> |20| -> |32| -> |41|   
//Output :   1   2   6   4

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

void DisplayProduct(PNODE head)
{
    int iProd = 1; 
    int iDigit = 0;
    int iNo = 0;

    if(head == NULL)
    {
        printf("Invalid input\n");
        return;
    }

    while(head != NULL)
    {
        iNo = head->data;
        iProd = 1;   // reset for each node

        if(iNo == 0)
        {
            iProd = 0;
        }
        else
        {
            while(iNo != 0)
            {
                iDigit = iNo % 10;
                if(iDigit != 0)   // skip 0
                {
                    iProd = iProd * iDigit;
                }
                iNo = iNo / 10;
            }
        }

        printf("%d  ",iProd);

        head = head->next;
    }
    printf("\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    Display(first);

    DisplayProduct(first);

    return 0;
}
