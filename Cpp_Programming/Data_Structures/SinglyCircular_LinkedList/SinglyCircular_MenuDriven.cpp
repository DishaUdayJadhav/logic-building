#include<iostream>
using namespace std;
//Whole singly circular code of CPP Menu Driven
struct node
{
    int data;
    struct node *next;
};

typedef struct node NODE;
typedef struct node * PNODE;
typedef struct node ** PPNODE;

class SinglyCLL
{
    private:
        PNODE first;
        PNODE last;
        int iCount;

    public:
        SinglyCLL()
        {
            cout<<"Inside constructor of SinglyCLL\n";

            this->first = NULL;
            this->last = NULL;
            this->iCount = 0;
        }

        void InsertFirst(int no)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = no;
            newn->next = NULL;

            if(first == NULL && last == NULL)   // if(iCount == 0)
            {
                first = newn;
                last = newn;

                last->next = first;
            }
            else
            {
                newn->next = first;
                first = newn;

                last->next = first;
            }

            iCount++;
        }

        void InsertLast(int no)
        {
            PNODE newn = NULL;

            newn = new NODE;

            newn->data = no;
            newn->next = NULL;

            if(first == NULL && last == NULL)   // if(iCount == 0)
            {
                first = newn;
                last = newn;

                last->next = first;
            }
            else
            {
                last->next = newn;
                last = newn;

                last->next = first;
            }

            iCount++;
        }

        void DeleteFirst()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                first = first -> next;
                delete last->next;

                last->next = first;
            }
            iCount--;
        }

        void DeleteLast()
        {
            PNODE temp = NULL;

            if(first == NULL && last == NULL)
            {
                return;
            }
            else if(first == last)
            {
                delete first;

                first = NULL;
                last = NULL;
            }
            else
            {
                temp = first;

                while(temp -> next != last)
                {
                    temp = temp -> next;
                }

                delete last;
                last = temp;

                last->next = first;
            }
            iCount--;
        }

        void Display()
        {
            if(first == NULL && last == NULL)
            {
                return;
            }

            PNODE temp = first;

            do
            {
                cout<<"| "<<temp->data<<" | -> ";
                temp = temp -> next;
            } while (temp != last ->next);
            
            cout<<"\n";
        }

        int Count()
        {
            return iCount;
        }

        void DeleteAtPos(int pos)
        {
            PNODE temp = NULL;
            PNODE target = NULL;
            
            int i = 0;
            
            if(pos < 1 || pos > iCount)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(pos == 1)
            {
                DeleteFirst();
            }
            else if(pos == iCount)
            {
                DeleteLast();
            }
            else
            {
                temp = first;

                for(i = 1; i < pos-1; i++)
                {
                    temp = temp -> next;
                }

                target = temp -> next;

                temp->next = target->next;
                delete target;

                iCount--;
            }
        }

        void InsertAtPos(int no, int pos)
        {
            PNODE temp = NULL;
            PNODE newn = NULL;

            int i = 0;

            if(pos < 1 || pos > iCount+1)
            {
                cout<<"Invalid position\n";
                return;
            }

            if(pos == 1)
            {
                InsertFirst(no);
            }
            else if(pos == iCount+1)
            {
                InsertLast(no);
            }
            else
            {
                newn = new NODE;

                newn->data = no;
                newn->next = NULL;

                temp = first;

                for(i = 1; i < pos -1; i++)
                {
                    temp = temp -> next;
                }

                newn->next = temp -> next;
                temp->next = newn;

                iCount++;
            }
        }
};

int main() 
{
    SinglyCLL sobj;
    int choice = 0, value = 0, position = 0;

    while (1) 
    {
        cout << "\n--- Singly Circular Linked List Menu ---\n";
        cout << "1. Insert at First\n";
        cout << "2. Insert at Last\n";
        cout << "3. Insert at Position\n";
        cout << "4. Delete First\n";
        cout << "5. Delete Last\n";
        cout << "6. Delete at Position\n";
        cout << "7. Display\n";
        cout << "8. Count\n";
        cout << "9. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) 
        {
            case 1:
                cout << "Enter value: ";
                cin >> value;
                sobj.InsertFirst(value);
                break;

            case 2:
                cout << "Enter value: ";
                cin >> value;
                sobj.InsertLast(value);
                break;

            case 3:
                cout << "Enter value and position: ";
                cin >> value >> position;
                sobj.InsertAtPos(value, position);
                break;

            case 4:
                sobj.DeleteFirst();
                cout << "First node deleted (if list was not empty).\n";
                break;

            case 5:
                sobj.DeleteLast();
                cout << "Last node deleted (if list was not empty).\n";
                break;

            case 6:
                cout << "Enter position to delete: ";
                cin >> position;
                sobj.DeleteAtPos(position);
                break;

            case 7:
                cout << "List contents:\n";
                sobj.Display();
                break;

            case 8:
                cout << "Number of elements: " << sobj.Count() << "\n";
                break;

            case 9:
                cout << "Exiting...\n";
                return 0;

            default:
                cout << "Invalid choice. Try again.\n";
        }
    }

    return 0;
}