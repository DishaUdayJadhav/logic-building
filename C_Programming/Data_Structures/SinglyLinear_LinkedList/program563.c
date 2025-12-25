#include<stdio.h>
#include<stdlib.h>
//Whole Singly Linear Linked List Code
//Recursion use kelay
//IMP Interveiw question aahe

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

    
    newn -> next = *first;      //change here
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

void DisplayIterative(PNODE first)
{
    while(first != NULL)
    {
        printf("| %d |->",first -> data);
        first = first -> next;
    }
    printf("NULL\n");

}


void DisplayRecursive(PNODE first)
{
    if(first != NULL)
    {
        printf("| %d |->",first -> data);
        first = first -> next;

        DisplayRecursive(first);            //tail recursion
    }
    

}

void DisplayRecursiveX(PNODE first)
{
    if(first != NULL)
    {
    
        DisplayRecursiveX(first -> next);            //head recursion
        printf("| %d |->",first -> data);
        

        
    }
    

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

int CountRecursive(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        first = first -> next;
        CountRecursive(first);
    }


    return iCount;
}

void DeleteFirst(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                          //Empty LL
    {
        return;
    }
    else if( (*first)-> next == NULL)           //Breacket is very importatnt here      //Single node
    {
        free(*first);
        *first = NULL;
    }
    else                                        //More than one node
    {
        temp = *first;
        *first = (*first) -> next;              //Bracket is important 
        
        free(temp);
    }
}

void DeleteLast(PPNODE first)
{
    PNODE temp = NULL;

    if(*first == NULL)                          //Empty LL
    {
        return;
    }
    else if( (*first)-> next == NULL)           //Breacket is very importatnt here      //Single node
    {
        free(*first);
        *first = NULL;
    }
    else                                        //More than one node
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

    iCount = Count(*first);          //Parameter is chnaged here its not like Main()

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
  

    iCount = Count(*first);          //Parameter is chnaged here its not like Main()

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
        temp -> next = target -> next;  //temp -> next = temp -> next -> next;
        free(target);


    }
}


int main()
{
    PNODE head = NULL;
    int iRet = 0;


    InsertFirst(&head,51);
    InsertFirst(&head,21);
    InsertFirst(&head,11);


    DisplayRecursiveX(head);

    iRet = CountRecursive(head);
    printf("Number of elements are : %d",iRet);





    return 0;
}