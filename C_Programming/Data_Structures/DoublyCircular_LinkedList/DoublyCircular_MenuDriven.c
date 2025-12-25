#include<stdio.h>
#include<stdlib.h>

// Doubly Circular Linked List in C Menu Driven

struct node
{
    int data;
    struct node* next;
    struct node* prev;
};

typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;

PNODE first = NULL;
PNODE last = NULL;



void InsertFirst(int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        newn->next = first;
        first->prev = newn;
        first = newn;
    }

    last->next = first;
    first->prev = last;
    printf("Node inserted at first successfully.\n");
}

void InsertLast(int no)
{
    PNODE newn = (PNODE)malloc(sizeof(NODE));
    newn->data = no;
    newn->next = NULL;
    newn->prev = NULL;

    if(first == NULL && last == NULL)
    {
        first = newn;
        last = newn;
    }
    else
    {
        last->next = newn;
        newn->prev = last;
        last = newn;
    }

    last->next = first;
    first->prev = last;
    printf("Node inserted at last successfully.\n");
}

void Display()
{
    PNODE temp = first;

    if(first == NULL && last == NULL)
    {
        printf("Linked List is empty\n");
        return;
    }

    printf("Elements of the Linked List are:\n");
    do
    {
        printf("| %d | <=> ", temp->data);
        temp = temp->next;
    } while(temp != first);
    printf("\n");
}

int Count()
{
    int count = 0;
    PNODE temp = first;

    if(first == NULL && last == NULL)
    {
        return 0;
    }

    do
    {
        count++;
        temp = temp->next;
    } while(temp != first);

    return count;
}

void DeleteFirst()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        free(first);
        first = NULL;
        last = NULL;
    }
    else
    {
        first = first->next;
        free(first->prev);
        last->next = first;
        first->prev = last;
    }
    printf("First node deleted successfully (if list was not empty).\n");
}

void DeleteLast()
{
    if(first == NULL && last == NULL)
    {
        return;
    }
    else if(first == last)
    {
        free(last);
        first = NULL;
        last = NULL;
    }
    else
    {
        last = last->prev;
        free(last->next);
        last->next = first;
        first->prev = last;
    }
    printf("Last node deleted successfully (if list was not empty).\n");
}

void InsertAtPos(int no, int pos)
{
    int iCnt = 0, total = Count();
    PNODE temp = NULL;
    PNODE newn = NULL;

    if(pos < 1 || pos > total + 1)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        InsertFirst(no);
    }
    else if(pos == total + 1)
    {
        InsertLast(no);
    }
    else
    {
        newn = (PNODE)malloc(sizeof(NODE));
        newn->data = no;
        newn->next = NULL;
        newn->prev = NULL;

        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;
        temp->next = newn;
        newn->prev = temp;

        printf("Node inserted at position %d successfully (if position was valid).\n", pos);
    }
}

void DeleteAtPos(int pos)
{
    int iCnt = 0, total = Count();
    PNODE temp = NULL;

    if(pos < 1 || pos > total)
    {
        printf("Invalid position\n");
        return;
    }

    if(pos == 1)
    {
        DeleteFirst();
    }
    else if(pos == total)
    {
        DeleteLast();
    }
    else
    {
        temp = first;

        for(iCnt = 1; iCnt < pos - 1; iCnt++)
        {
            temp = temp->next;
        }

        temp->next = temp->next->next;
        free(temp->next->prev);
        temp->next->prev = temp;
        printf("Node at position %d deleted successfully (if position was valid).\n", pos);
    }
}

int main()
{
    int choice = 0, value = 0, pos = 0, iRet = 0;

    while(1)
    {
        printf("\n-------- Doubly Circular Linked List Menu --------\n");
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
                InsertFirst(value);
                break;

            case 2:
                printf("Enter value to insert at last: ");
                scanf("%d", &value);
                InsertLast(value);
                break;

            case 3:
                printf("Enter value and position to insert: ");
                scanf("%d%d", &value, &pos);
                InsertAtPos(value, pos);
                break;

            case 4:
                DeleteFirst();
                break;

            case 5:
                DeleteLast();
                break;

            case 6:
                printf("Enter position to delete: ");
                scanf("%d", &pos);
                DeleteAtPos(pos);
                break;

            case 7:
                Display();
                break;

            case 8:
                iRet = Count();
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
