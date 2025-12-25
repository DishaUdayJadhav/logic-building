#include <stdio.h>
#include <stdlib.h>
//Whole com[lete ] Stack code 
struct node
{
    int data;
    struct node* next;
};


void push(struct node** head, int no)           //InsertFirst
{
    struct node* newn = (struct node*)malloc(sizeof(struct node));
    newn->data = no;
    newn->next = *head;
    *head = newn;
}


int pop(struct node** head)             //DeleteFirst
{
    if (*head == NULL) 
    {
        printf("Stack is empty. Cannot pop.\n");
        return -1;
    }

    struct node* temp = *head;
    int value = temp->data;
    *head = (*head)->next;
    free(temp);
    return value;
}


void Display(struct node* head)
 {
    while (head != NULL) 
    {
        printf("| %d | -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}


int Count(struct node* head) 
{
    int count = 0;
    while (head != NULL)
    {
        count++;
        head = head->next;
    }
    return count;
}

int main() 
{
    struct node* stack = NULL;
    int iRet = 0;

    push(&stack, 51);
    push(&stack, 21);
    push(&stack, 11);

    Display(stack);
    iRet = Count(stack);
    printf("Number of elements in stack: %d\n", iRet);

    iRet = pop(&stack);
    printf("Popped element: %d\n", iRet);
    iRet = pop(&stack);
    printf("Popped element: %d\n", iRet);

    Display(stack);
    iRet = Count(stack);
    printf("Number of elements in stack: %d\n", iRet);

    return 0;
}
