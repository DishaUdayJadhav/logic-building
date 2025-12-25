//Write a program which serach last occurence of particular element from singly linear linked list
//Function should return position at which element is found.

//Input ==> |10| -> |20| -> |30| -> |40| -> |50| -> |30| -> |70|
//Input element : 30
//output : 6

#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

typedef struct Node NODE;
typedef struct Node* PNODE;
typedef struct Node** PPNODE;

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

int SearchLastOcc(PNODE Head, int no)
{
    int iPos = 1, iAns = -1;

    while(Head != NULL)
    {
        if(Head->data == no)
        {
            iAns = iPos;   // store the position of last occurrence
        }
        Head = Head->next;
        iPos++;
    }
    return iAns;   // if not found, returns -1
}

void Display(PNODE Head)
{
    while(Head != NULL)
    {
        printf("|%d| -> ",Head->data);
        Head = Head->next;
    }
    printf("NULL\n");
}

int main()
{
    PNODE First = NULL;
    int iRet = 0, iValue = 0;

    InsertLast(&First,10);
    InsertLast(&First,20);
    InsertLast(&First,30);
    InsertLast(&First,40);
    InsertLast(&First,50);
    InsertLast(&First,30);
    InsertLast(&First,70);

    printf("Linked List is : \n");
    Display(First);

    printf("Enter element to search last occurrence : ");
    scanf("%d",&iValue);

    iRet = SearchLastOcc(First,iValue);

    if(iRet == -1)
    {
        printf("Element not found in Linked List\n");
    }
    else
    {
        printf("Last occurrence of %d is at position : %d\n",iValue,iRet);
    }

    return 0;
}
