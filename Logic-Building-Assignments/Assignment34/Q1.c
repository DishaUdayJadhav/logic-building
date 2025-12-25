//Write a program which serach first occurence of particular element from singly linear linked list
//Function should return position at which element is found.

//Input ==> |10| -> |20| -> |30| -> |40| -> |50| -> |30| -> |70|
//Input element : 30
//output : 3

#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE head, int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));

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

int SearchFirstOcc(PNODE head, int no)
{
    int pos = 1;   

    while(head != NULL)
    {
        if(head->data == no)
        {
            return pos;  
        }
        head = head->next;
        pos++;
    }

    return -1;  
}

int main()
{
    PNODE first = NULL;
    int iRet = 0, iValue = 0;

    InsertFirst(&first,70);
    InsertFirst(&first,30);
    InsertFirst(&first,50);
    InsertFirst(&first,40);
    InsertFirst(&first,30);
    InsertFirst(&first,20);
    InsertFirst(&first,10);

    Display(first);

    printf("Enter element to search: ");
    scanf("%d",&iValue);  

    iRet = SearchFirstOcc(first, iValue);

    if(iRet == -1)
    {
        printf("Element %d not found in the list\n",iValue);
    }
    else
    {
        printf("First occurrence of element %d is at position : %d\n",iValue,iRet);
    }

    return 0;
}
