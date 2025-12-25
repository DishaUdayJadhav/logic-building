#include <iostream>
using namespace std;

template <typename T>
struct Node
{
    T data;
    Node* lchild;
    Node* rchild;
};

// Insert node into BST
template <typename T>
void Insert(Node<T>* &first, T no)
{
    Node<T>* newn = new Node<T>;
    newn->data = no;
    newn->lchild = nullptr;
    newn->rchild = nullptr;

    if (first == nullptr) // BST is empty
    {
        first = newn;
    }
    else // BST contains at least one node
    {
        Node<T>* temp = first;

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
template <typename T>
void Inorder(Node<T>* first)
{
    if (first != nullptr)
    {
        Inorder(first->lchild);
        cout << first->data << "\t";
        Inorder(first->rchild);
    }
}

template <typename T>
void Preorder(Node<T>* first)
{
    if (first != nullptr)
    {
        cout << first->data << "\t";
        Preorder(first->lchild);
        Preorder(first->rchild);
    }
}

template <typename T>
void Postorder(Node<T>* first)
{
    if (first != nullptr)
    {
        Postorder(first->lchild);
        Postorder(first->rchild);
        cout << first->data << "\t";
    }
}

// Search
template <typename T>
bool Search(Node<T>* first, T no)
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
template <typename T>
int Count(Node<T>* first)
{
    if (first == nullptr) return 0;
    return 1 + Count(first->lchild) + Count(first->rchild);
}

// Count leaf nodes
template <typename T>
int CountLeafNodes(Node<T>* first)
{
    if (first == nullptr) return 0;
    if (first->lchild == nullptr && first->rchild == nullptr)
        return 1;
    return CountLeafNodes(first->lchild) + CountLeafNodes(first->rchild);
}

// Count parent nodes
template <typename T>
int CountParentNodes(Node<T>* first)
{
    if (first == nullptr) return 0;
    if (first->lchild != nullptr || first->rchild != nullptr)
        return 1 + CountParentNodes(first->lchild) + CountParentNodes(first->rchild);
    return 0;
}

// Free tree memory
template <typename T>
void FreeTree(Node<T>* first)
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
    Node<int>* root = nullptr;   // BST of integers
    int choice = 0, value = 0, key = 0;
    bool result;

    do 
    {
        cout << "\n==== Binary Search Tree Menu ====\n";
        cout << "1. Insert Node\n";
        cout << "2. Search Element\n";
        cout << "3. Inorder Traversal\n";
        cout << "4. Preorder Traversal\n";
        cout << "5. Postorder Traversal\n";
        cout << "6. Count Total Nodes\n";
        cout << "7. Count Leaf Nodes\n";
        cout << "8. Count Parent Nodes\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        {
        case 1:
            cout << "Enter value to insert: ";
            cin >> value;
            Insert(root, value);   
            break;
        case 2:
            cout << "Enter element to search: ";
            cin >> key;
            result = Search(root, key); 
            
            if (result)
                cout << "Element is present\n";
            else
                cout << "Element not found\n";

            break;
        case 3:
            cout << "Inorder Traversal: ";
            Inorder(root);   
            cout << endl;
            break;

        case 4:
            cout << "Preorder Traversal: ";
            Preorder(root);   
            cout << endl;
            break;
        case 5:
            cout << "Postorder Traversal: ";
            Postorder(root);   
            cout << endl;
            break;

        case 6:
            cout << "Total Nodes: " << Count(root) << endl;
            break;
        case 7:
            cout << "Leaf Nodes: " << CountLeafNodes(root) << endl;
            break;
        case 8:
            cout << "Parent Nodes: " << CountParentNodes(root) << endl;
            break;
        case 9:
            cout << "Exiting...\n";
            break;
        default:
            cout << "Invalid choice! Try again.\n";
        }
    } while (choice != 9);

    FreeTree(root); // Clean up memory
    return 0;
}
