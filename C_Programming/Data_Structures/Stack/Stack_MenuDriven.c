#include <stdio.h>
#include <stdlib.h>

struct node 
{
    int data;
    struct node* next;
};

void push(struct node** head, int no) 
{
    struct node* newn = (struct node*)malloc(sizeof(struct node));

    newn->data = no;
    newn->next = *head;

    *head = newn;
    printf("Element pushed successfully.\n");
}

int pop(struct node** head) 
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
    if (head == NULL)
    {
        printf("Stack is empty.\n");
        return;
    }

    printf("Stack elements:\n");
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
    int choice, value, result;

    while (1) {
        printf("\n-------- Stack Menu --------\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display Stack\n");
        printf("4. Count Elements\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                printf("Enter value to push: ");
                scanf("%d", &value);
                push(&stack, value);
                break;
            case 2:
                result = pop(&stack);
                if (result != -1)
                    printf("Popped element: %d\n", result);
                break;
            case 3:
                Display(stack);
                break;
            case 4:
                printf("Number of elements in stack: %d\n", Count(stack));
                break;
            case 5:
                printf("Exiting program.\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
