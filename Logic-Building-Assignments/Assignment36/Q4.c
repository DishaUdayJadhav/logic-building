//Write a program which display smallest  digits of all element from singly linear linked list.
//Input ==> |11| -> |250| -> |532| -> |415|   
//output :   1  0  2  1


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

void DisplaySmall(PNODE head)
{
    int iMin = 0, iNo = 0, iDigit = 0;

    if (head == NULL)
    {
        printf("Invalid input\n");
        return;
    }

    while (head != NULL)
    {
        iNo = head->data;
        iMin = 9;   // reset for each node

        while (iNo != 0)
        {
            iDigit = iNo % 10;
            if (iDigit < iMin)
            {
                iMin = iDigit;
            }
            iNo = iNo / 10;
        }

        printf("%d ", iMin);  // print smallest digit of current element
        head = head->next;
    }
}

int main()
{
    PNODE first = NULL;
    int iRet = 0;

    InsertFirst(&first,41);
    InsertFirst(&first,32);
    InsertFirst(&first,20);
    InsertFirst(&first,11);

    Display(first);

    DisplaySmall(first);

    return 0;
}