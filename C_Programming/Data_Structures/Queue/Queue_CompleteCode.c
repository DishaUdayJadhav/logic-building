#include <stdio.h>
#include <stdlib.h>


struct node 
{
    int data;
    struct node* next;
};

void enqueue(struct node** head, int no) 
{
    struct node* newn = (struct node*)malloc(sizeof(struct node));
    struct node* temp = *head;

    newn->data = no;
    newn->next = NULL;

    if (*head == NULL) {
        *head = newn;
    } else {
        while (temp->next != NULL)
            temp = temp->next;
        temp->next = newn;
    }
}

int dequeue(struct node** head)
{
    if (*head == NULL) {
        printf("Queue is empty. Cannot dequeue.\n");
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
    while (head != NULL) {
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
    struct node* queue = NULL;
    int iRet = 0;

    enqueue(&queue, 51);
    enqueue(&queue, 21);
    enqueue(&queue, 11);

    Display(queue);
    iRet = Count(queue);
    printf("Number of elements in queue: %d\n", iRet);

    iRet = dequeue(&queue);
    printf("Removed element from queue: %d\n", iRet);
    iRet = dequeue(&queue);
    printf("Removed element from queue: %d\n", iRet);

    Display(queue);
    iRet = Count(queue);
    printf("Number of elements in queue: %d\n", iRet);

    return 0;
}