#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *lchild;
    Node *rchild;
};

// Insert node into BST
void Insert(Node* &first, int no)
{
    Node* newn = new Node;
    newn->data = no;
    newn->lchild = nullptr;
    newn->rchild = nullptr;

    if (first == nullptr) // BST is empty
    {
        first = newn;
    }
    else // BST contains at least one node
    {
        Node* temp = first;

        while (true)
        {
            if (no == temp->data)
            {
                cout << "Duplicate element : Unable to insert node\n";
                delete newn;
                break;
            }
            else if (no > temp->data) // rchild
            {
                if (temp->rchild == nullptr)
                {
                    temp->rchild = newn;
                    break;
                }
                temp = temp->rchild;
            }
            else if (no < temp->data) // lchild
            {
                if (temp->lchild == nullptr)
                {
                    temp->lchild = newn;
                    break;
                }
                temp = temp->lchild;
            }
        }
    }
}

// Traversals
void Inorder(Node* first)
{
    if (first != nullptr)
    {
        Inorder(first->lchild);
        cout << first->data << "\t";
        Inorder(first->rchild);
    }
}

void Preorder(Node* first)
{
    if (first != nullptr)
    {
        cout << first->data << "\t";
        Preorder(first->lchild);
        Preorder(first->rchild);
    }
}

void Postorder(Node* first)
{
    if (first != nullptr)
    {
        Postorder(first->lchild);
        Postorder(first->rchild);
        cout << first->data << "\t";
    }
}

// Search
bool Search(Node* first, int no)
{
    int TimeComplexity = 0;

    while (first != nullptr)
    {
        TimeComplexity++;
        if (no == first->data)
        {
            cout << "Time complexity of search is : " << TimeComplexity << "\n";
            return true;
        }
        else if (no > first->data)
        {
            first = first->rchild;
        }
        else
        {
            first = first->lchild;
        }
    }

    cout << "Time complexity of search is : " << TimeComplexity << "\n";
    return false;
}

// Count total nodes
int Count(Node* first)
{
    if (first == nullptr) return 0;
    return 1 + Count(first->lchild) + Count(first->rchild);
}

// Count leaf nodes
int CountLeafNodes(Node* first)
{
    if (first == nullptr) return 0;
    if (first->lchild == nullptr && first->rchild == nullptr)
        return 1;
    return CountLeafNodes(first->lchild) + CountLeafNodes(first->rchild);
}

// Count parent nodes
int CountParentNodes(Node* first)
{
    if (first == nullptr) return 0;
    if (first->lchild != nullptr || first->rchild != nullptr)
        return 1 + CountParentNodes(first->lchild) + CountParentNodes(first->rchild);
    return 0;
}

// Free tree memory
void FreeTree(Node* first)
{
    if (first != nullptr)
    {
        FreeTree(first->lchild);
        FreeTree(first->rchild);
        delete first;
    }
}

int main()
{
    Node* head = nullptr;
    int iRet = 0;
    bool bRet = false;

    // Insert some values
    Insert(head, 11);
    Insert(head, 9);
    Insert(head, 17);
    Insert(head, 25);
    Insert(head, 7);
    Insert(head, 35);
    Insert(head, 10);
    Insert(head, 15);
    Insert(head, 21);
    Insert(head, 26);
    Insert(head, 37);
    Insert(head, 89);
    Insert(head, 91);
    Insert(head, 65);
    Insert(head, 12);
    Insert(head, 20);
    Insert(head, 44);
    Insert(head, 66);
    Insert(head, 90);
    Insert(head, 88);

    // Search
    bRet = Search(head, 66);
    if (bRet)
        cout << "Element is present\n";
    else
        cout << "There is no such element\n";

    // Counts
    iRet = Count(head);
    cout << "Number of nodes are " << iRet << "\n";

    iRet = CountLeafNodes(head);
    cout << "Number of Leaf Nodes are " << iRet << "\n";

    iRet = CountParentNodes(head);
    cout << "Number of Parent Nodes are " << iRet << "\n";

    // Free memory
    FreeTree(head);

    return 0;
}
