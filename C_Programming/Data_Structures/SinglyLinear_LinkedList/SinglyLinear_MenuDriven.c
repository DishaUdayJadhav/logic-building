#include<stdio.h>
#include<stdlib.h>

//Whole Singly Linear Linked List Code Menu Driven
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

void InsertFirst(PPNODE first , int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    newn -> next = *first;
    *first = newn;
}

void InsertLast(PPNODE first , int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn -> data = no;
    newn -> next = NULL;

    if(*first == NULL)
    {
        *first = newn;
    }
    else
    {
        temp = *first;

        while(temp -> next != NULL)
        {
            temp = temp -> next;
        }

        temp -> next = newn;
    }
}

void Display(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d |->",first -> data);
        first = first -> next;
    }
    printf("NULL\n");
}

int Count(PNODE first)
{
    int iCount = 0;

    while(first != NULL)
    {
        iCount++;
        first = first -> next;
    }

    return iCount;
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if( (*first)-> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;
        *first = (*first) -> next;

        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)
    {
        return;
    }
    else if( (*first)-> next == NULL)
    {
        free(*first);
        *first = NULL;
    }
    else
    {
        temp = *first;

        while(temp -> next -> next != NULL)
        {
            temp =  temp -> next;
        }
        free(temp -> next);
        temp -> next = NULL;
    }
}

void InsertAtPos(PPNODE first, int no , int pos)
{
    int iCount = 0 , i = 0;
    PNODE temp = NULL;
    PNODE newn = NULL;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount + 1) )
    {
        printf("Invalid Position\n");
        return ;
    }

    if(pos == 1)
    {
        InsertFirst(first,no);
    }
    else if(pos == iCount + 1)
    {
        InsertLast(first,no);
    }
    else
    {
        temp = *first;

        for(i = 1; i <= pos-2 ;i++)
        {
            temp = temp -> next;
        }

        newn = (PNODE)malloc(sizeof(NODE));
        newn -> data =  no;
        newn -> next = NULL;

        newn -> next = temp -> next;
        temp -> next = newn;
    }
}

void DeleteAtPos(PPNODE first, int pos)
{
    int iCount = 0 , i = 0;
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first);

    if((pos < 1) || (pos > iCount) )
    {
        printf("Invalid Position\n");
        return ;
    }

    if(pos == 1)
    {
        DeleteFirst(first);
    }
    else if(pos == iCount)
    {
        DeleteLast(first);
    }
    else
    {
        temp = *first;

        for(i = 1; i <= pos-2 ;i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = target -> next;
        free(target);
    }
}

int main()
{
    PNODE head = NULL;
    int choice = 0, value = 0, pos = 0, iRet = 0;

    while(1)
    {
        printf("\n----------- Menu -----------\n");
        printf("1. Insert at First\n");
        printf("2. Insert at Last\n");
        printf("3. Insert at Position\n");
        printf("4. Delete First\n");
        printf("5. Delete Last\n");
        printf("6. Delete at Position\n");
        printf("7. Display Linked List\n");
        printf("8. Count Elements\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value to insert at first: ");
                scanf("%d", &value);
                InsertFirst(&head, value);
                break;

            case 2:
                printf("Enter value to insert at last: ");
                scanf("%d", &value);
                InsertLast(&head, value);
                break;

            case 3:
                printf("Enter value and position to insert: ");
                scanf("%d%d", &value, &pos);
                InsertAtPos(&head, value, pos);
                break;

            case 4:
                DeleteFirst(&head);
                printf("First node deleted.\n");
                break;

            case 5:
                DeleteLast(&head);
                printf("Last node deleted.\n");
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                DeleteAtPos(&head, pos);
                break;

            case 7:
                Display(head);
                break;

            case 8:
                iRet = Count(head);
                printf("Number of elements: %d\n", iRet);
                break;

            case 9:
                printf("Exiting program.\n");
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
