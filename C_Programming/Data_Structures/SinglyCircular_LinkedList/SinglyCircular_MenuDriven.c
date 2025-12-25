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

int Count(PNODE first, PNODE last)
{
    int iCount = 0;

    if(first == NULL && last == NULL)
    {
        return iCount;
    }

    do
    {
        iCount++;
        first = first -> next;
    } while (first != last -> next);

    return iCount;
}

void InsertFirst(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    
    newn->data = no;
    newn->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

        (*last) -> next = *first;
    }
    else
    {
        newn->next = *first;
        *first = newn;

        (*last) -> next = *first;
    }
}

void InsertLast(PPNODE first, PPNODE last, int no)
{
    PNODE newn = NULL;

    newn = (PNODE)malloc(sizeof(NODE));
    
    newn->data = no;
    newn->next = NULL;

    if(*first == NULL && *last == NULL)
    {
        *first = newn;
        *last = newn;

        (*last) -> next = *first;
    }
    else
    {
        (*last)->next = newn;
        *last = newn;

        (*last) -> next = *first;
    }
}

void InsertAtPos(PPNODE first, PPNODE last, int no, int pos)
{
    int iCount = 0;
    int iCnt = 0;

    PNODE newn = NULL;
    PNODE temp = NULL;
    
    iCount = Count(*first,*last);

    if(pos < 1 || pos > iCount+1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(first,last,no);
    }
    else if(pos == iCount+1)
    {
        InsertLast(first,last,no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));

        newn->data = no;
        newn->next = NULL;

        temp = *first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;
    }
}

void DeleteFirst(PPNODE first, PPNODE last)
{
    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        *first = (*first) -> next;
        free((*last)->next);

        (*last) -> next = *first;
    }
}

void DeleteLast(PPNODE first, PPNODE last)
{
    PNODE temp = NULL;

    if(*first == NULL && *last == NULL)
    {
        return;
    }
    else if(*first == *last)
    {
        free(*first);
        *first = NULL;
        *last = NULL;
    }
    else
    {
        temp = *first;

        while(temp->next != *last)
        {
            temp = temp->next;
        }

        free(*last);
        *last = temp;

        (*last) -> next = *first;
    }
}

void DeleteAtPos(PPNODE first, PPNODE last, int pos)
{
    int iCnt = 0;
    int iCount = 0;
    
    PNODE temp = NULL;
    PNODE target = NULL;

    iCount = Count(*first,*last);

    if(pos < 1 || pos > iCount)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst(first,last);
    }
    else if(pos == iCount)
    {
        DeleteLast(first,last);
    }
    else
    {
        temp = *first;

        for(iCnt = 1; iCnt < pos-1; iCnt++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = target->next;
        free(target);
    } 
}

void Display(PNODE first, PNODE last)
{
    if(first == NULL && last == NULL)
    {
        printf("Linked list is empty.\n");
        return;
    }

    printf("Elements of Linked List: ");
    do
    {
        printf("| %d | -> ",first->data);
        first = first -> next;
    } while (first != last -> next);
    
    printf("\n");
}

int main()
{
    PNODE head = NULL;
    PNODE tail = NULL;
    int choice = 0, value = 0, pos = 0, iRet = 0;

    while(1)
    {
        printf("\n-------- Singly Circular Linked List Menu --------\n");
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
                InsertFirst(&head, &tail, value);
                printf("Node inserted at first successfully.\n");
                break;

            case 2:
                printf("Enter value to insert at last: ");
                scanf("%d", &value);
                InsertLast(&head, &tail, value);
                printf("Node inserted at last successfully.\n");
                break;

            case 3:
                printf("Enter value and position to insert: ");
                scanf("%d%d", &value, &pos);
                InsertAtPos(&head, &tail, value, pos);
                printf("Node inserted at position %d successfully (if position was valid).\n", pos);
                break;

            case 4:
                DeleteFirst(&head, &tail);
                printf("First node deleted successfully (if list was not empty).\n");
                break;

            case 5:
                DeleteLast(&head, &tail);
                printf("Last node deleted successfully (if list was not empty).\n");
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                DeleteAtPos(&head, &tail, pos);
                printf("Node at position %d deleted successfully (if position was valid).\n", pos);
                break;

            case 7:
                Display(head, tail);
                break;

            case 8:
                iRet = Count(head, tail);
                printf("Number of nodes in Linked List: %d\n", iRet);
                break;

            case 9:
                printf("Thank you for using the program.\n");
                exit(0);

            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
