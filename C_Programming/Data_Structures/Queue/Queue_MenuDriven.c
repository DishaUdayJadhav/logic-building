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
    int choice = 0, value = 0, result = 0;

    while (1) 
    {
        printf("\n-------- Queue Menu --------\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display Queue\n");
        printf("4. Count Elements\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d", &value);
                enqueue(&queue, value);
                printf("Element enqueued successfully.\n");
                break;

            case 2:
                result = dequeue(&queue);
                if (result != -1)
                    printf("Dequeued element: %d\n", result);
                break;

            case 3:
                printf("Queue elements:\n");
                Display(queue);
                break;

            case 4:
                result = Count(queue);
                printf("Number of elements in queue: %d\n", result);
                break;

            case 5:
                printf("Exiting program.\n");
                exit(0);

            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
