import java.util.*;

class Node<T> 
{
    public T data;
    public Node<T> next;
}

class SinglyCLL<T> 
{
    private Node<T> first;
    private Node<T> last;
    private int iCount;

    public SinglyCLL() 
    {
        System.out.println("Inside constructor of SinglyCLL");
        this.first = null;
        this.last = null;
        this.iCount = 0;
    }

    public void InsertFirst(T no) 
    {
        Node<T> newn = new Node<>();
        newn.data = no;
        newn.next = null;

        if (first == null && last == null)
        {
            first = newn;
            last = newn;
            last.next = first;
        } 
        else 
        {
            newn.next = first;
            first = newn;
            last.next = first;
        }
        iCount++;
    }

    public void InsertLast(T no) 
    {
        Node<T> newn = new Node<>();
        newn.data = no;
        newn.next = null;

        if (first == null && last == null) 
        {
            first = newn;
            last = newn;
            last.next = first;
        } 
        else 
        {
            last.next = newn;
            last = newn;
            last.next = first;
        }
        iCount++;
    }

    public void DeleteFirst() 
    {
        if (first == null && last == null) 
        {
            return;
        } 
        else if (first == last) 
        {
            first = null;
            last = null;
        } 
        else 
        {
            first = first.next;
            last.next = first;
        }
        iCount--;
    }

    public void DeleteLast() 
    {
        if (first == null && last == null) 
        {
            return;
        } 
        else if (first == last) 
        {
            first = null;
            last = null;
        } 
        else 
        {
            Node<T> temp = first;
            while (temp.next != last) 
            {
                temp = temp.next;
            }
            last = temp;
            last.next = first;
        }
        iCount--;
    }

    public void Display() 
    {
        if (first == null && last == null) 
        {
            return;
        }

        Node<T> temp = first;
        do 
        {
            System.out.print("| " + temp.data + " | -> ");
            temp = temp.next;
        } while (temp != last.next);
        System.out.println();
    }

    public int Count() 
    {
        return iCount;
    }

    public void InsertAtPos(T no, int pos) 
    {
        if (pos < 1 || pos > iCount + 1) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            InsertFirst(no);
        } 
        else if (pos == iCount + 1) 
        {
            InsertLast(no);
        } 
        
        else 
        {
            Node<T> newn = new Node<>();
            newn.data = no;
            newn.next = null;

            Node<T> temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            temp.next = newn;

            iCount++;
        }
    }

    public void DeleteAtPos(int pos) 
    {
        if (pos < 1 || pos > iCount) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            DeleteFirst();
        } 
        else if (pos == iCount) 
        {
            DeleteLast();
        } 
        else 
        {
            Node<T> temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            Node<T> target = temp.next;
            temp.next = target.next;
            iCount--;
        }
    }
}

 class SinglyCLL_MenuDriven 
 {
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        SinglyCLL<Integer> list = new SinglyCLL<>();
        int choice, pos, value;

        do 
        {
            System.out.println("\n--- Singly Circular Linked List Menu ---");
            System.out.println("1. Insert First");
            System.out.println("2. Insert Last");
            System.out.println("3. Insert At Position");
            System.out.println("4. Delete First");
            System.out.println("5. Delete Last");
            System.out.println("6. Delete At Position");
            System.out.println("7. Display List");
            System.out.println("8. Count Nodes");
            System.out.println("0. Exit");
            System.out.print("Enter your choice: ");
            choice = sc.nextInt();

            switch (choice) 
            {
                case 1: 
                {
                    System.out.print("Enter value to insert at first: ");
                    value = sc.nextInt();
                    list.InsertFirst(value);
                    break;
                }
                case 2: 
                {
                    System.out.print("Enter value to insert at last: ");
                    value = sc.nextInt();
                    list.InsertLast(value);
                    break;
                }
                case 3: 
                {
                    System.out.print("Enter value to insert: ");
                    value = sc.nextInt();
                    System.out.print("Enter position: ");
                    pos = sc.nextInt();
                    list.InsertAtPos(value, pos);
                    break;
                }
                case 4: 
                {
                    list.DeleteFirst();
                    System.out.println("First element deleted.");
                    break;
                }
                case 5: 
                {
                    list.DeleteLast();
                    System.out.println("Last element deleted.");
                    break;
                }
                case 6: 
                {
                    System.out.print("Enter position to delete: ");
                    pos = sc.nextInt();
                    list.DeleteAtPos(pos);
                    break;
                }
                case 7: 
                {
                    System.out.println("Elements in list:");
                    list.Display();
                    break;
                }
                case 8: 
                {
                    System.out.println("Number of elements: " + list.Count());
                    break;
                }
                case 0: 
                {
                    System.out.println("Exiting...");
                    break;
                }
                default: 
                {
                    System.out.println("Invalid choice. Try again.");
                }
            }
        } while (choice != 0);

        sc.close();
    }
}