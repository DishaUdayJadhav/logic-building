#include <stdio.h>
#include <stdlib.h>
#include<stdbool.h>
//Search
//Max Time complexity is less that equal to its height

struct node
{
    int data;
    struct node *lchild;
    struct node *rchild;
};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Insert(PPNODE first, int no)
{
    PNODE newn = NULL;
    PNODE temp = NULL;

    newn = (PNODE)malloc(sizeof(NODE));

    newn->data = no;
    newn->lchild = NULL;
    newn->rchild = NULL;

    if (*first == NULL) // BST is empty
    {
        *first = newn;
    }
    else // BST contains atleast one node
    {
        temp = *first;

        while (1)
        {

            if (no == temp->data)
            {
                printf("Duplicate element : Unable to insert node\n");
                free(newn);

                break;
            }

            else if (no > temp->data) // rchild
            {
                if (temp->rchild == NULL)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }

            else if (no < temp->data) // lchild
            {
                if (temp->lchild == NULL)
                {
                    temp->lchild = newn;
                    break;
                }

                temp = temp->lchild;
            }
        }
    }
}

void Inorder(PNODE first)
{
    if (first != NULL)
    {
       
        Inorder(first -> lchild);
        printf("%d\t",first -> data);
        Inorder(first -> rchild);
    }
}

void Preorder(PNODE first)
{
    if (first != NULL)
    {
       
        printf("%d\t",first -> data);
        Preorder(first -> lchild);
        Preorder(first -> rchild);
    }
}

void Postorder(PNODE first)
{
    if (first != NULL)
    {
       
       
        Postorder(first -> lchild);
        Postorder(first -> rchild);
        printf("%d\t",first -> data);
    }
}

bool Search(PNODE first, int no)
{
    bool bFlag = false;
    int TimeComplexity = 0;
    
    while(first != NULL)
    {
        if(no == first -> data)
        {
            bFlag = true;
            break;
        }
        else if(no > first -> data)
        {
            first = first -> rchild;
        }
        else if(no < first -> data)
        {
            first = first -> lchild;
        }
        TimeComplexity++;
    }

    printf("Time complexity of serach is : %d\n",TimeComplexity);
    return bFlag;
}

int Count(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        iCount++;
        Count(first -> rchild);
        Count(first -> lchild);
    }

    return iCount;
}

int CountLeafNodes(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first -> lchild == NULL && first -> rchild == NULL)
        {
            iCount++;
        }
        
        CountLeafNodes(first -> rchild);
        CountLeafNodes(first -> lchild);
    }

    return iCount;
}


int CountParentNodes(PNODE first)
{
    static int iCount = 0;

    if(first != NULL)
    {
        if(first -> lchild != NULL || first -> rchild != NULL)
        {
            iCount++;
        }
        
        CountParentNodes(first -> rchild);
        CountParentNodes(first -> lchild);
    }

    return iCount;
}

int main()
{
    PNODE head = NULL;
    int choice, val, iRet;
    bool bRet;

    while (1)
    {
        printf("\n====================\n");
        printf("1. Insert Node\n");
        printf("2. Inorder Traversal\n");
        printf("3. Preorder Traversal\n");
        printf("4. Postorder Traversal\n");
        printf("5. Search Node\n");
        printf("6. Count Total Nodes\n");
        printf("7. Count Leaf Nodes\n");
        printf("8. Count Parent Nodes\n");
        printf("9. Exit\n");
        printf("====================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to insert: ");
            scanf("%d", &val);
            Insert(&head, val);
            break;

        case 2:
            printf("Inorder Traversal: ");
            Inorder(head);
            printf("\n");
            break;

        case 3:
            printf("Preorder Traversal: ");
            Preorder(head);
            printf("\n");
            break;

        case 4:
            printf("Postorder Traversal: ");
            Postorder(head);
            printf("\n");
            break;

        case 5:
            printf("Enter value to search: ");
            scanf("%d", &val);
            bRet = Search(head, val);
            if (bRet == true)
            {
                printf("Element is present\n");
            }
            else
            {
                printf("There is no such element\n");
            }
            break;

        case 6:
            iRet = Count(head);
            printf("Total number of nodes: %d\n", iRet);
            break;

        case 7:
            iRet = CountLeafNodes(head);
            printf("Number of Leaf Nodes: %d\n", iRet);
            break;

        case 8:
            iRet = CountParentNodes(head);
            printf("Number of Parent Nodes: %d\n", iRet);
            break;

        case 9:
            printf("Exiting...\n");
            exit(0);

        default:
            printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}