//Write a program which display largest digits of all element from singly linear linked list.
//Input ==> |11| -> |250| -> |532| -> |419|   
//output :   1  5  5  9

#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};


void InsertLast(struct Node **Head, int no)
{
    struct Node *newn = (struct Node *)malloc(sizeof(struct Node));
    struct Node *temp = *Head;

    newn->data = no;
    newn->next = NULL;

    if (*Head == NULL)
    {
        *Head = newn;
    }
    else
    {
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newn;
    }
}


int LargestDigit(int num)
{
    int iDigit = 0, iMax = 0;
    while (num != 0)
    {
        iDigit = num % 10;
        if (iDigit > iMax)
        {
            iMax = iDigit;
        }
        num = num / 10;
    }
    return iMax;
}


void DisplayLargestDigit(struct Node *Head)
{
    while (Head != NULL)
    {
        printf("%d\t", LargestDigit(Head->data));
        Head = Head->next;
    }
    printf("\n");
}


int main()
{
    struct Node *First = NULL;

    InsertLast(&First, 11);
    InsertLast(&First, 250);
    InsertLast(&First, 532);
    InsertLast(&First, 419);

    printf("Largest digits of all elements are:\n");
    DisplayLargestDigit(First);

    return 0;
}
