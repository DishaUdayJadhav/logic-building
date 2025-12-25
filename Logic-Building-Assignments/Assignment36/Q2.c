//Write a program which display all palindrome elements of singly linear linked list.
//Input ==> |11| -> |28| -> |17| -> |414| -> |6| -> |89|  
//output :  11  6  414


#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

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

// Function to check palindrome number
bool CheckPalindrome(int iNo)
{
    int iDigit = 0, iRev = 0, iTemp = iNo;

    while(iNo != 0)
    {
        iDigit = iNo % 10;
        iRev = (iRev * 10) + iDigit;
        iNo = iNo / 10;
    }

    return (iRev == iTemp);
}

void DisplayPalindrome(PNODE head)
{
    printf("Palindrome elements are : ");
    while(head != NULL)
    {
        if(CheckPalindrome(head->data))
        {
            printf("%d  ",head->data);
        }
        head = head->next;
    }
    printf("\n");
}

int main()
{
    PNODE first = NULL;

    InsertFirst(&first,89);
    InsertFirst(&first,6);
    InsertFirst(&first,414);
    InsertFirst(&first,17);
    InsertFirst(&first,28);
    InsertFirst(&first,11);

    Display(first);

    DisplayPalindrome(first);

    return 0;
}
