//Complete Menu Driven code of Doubly circluar LL in java
import java.util.*;
class Node 
{
    int data;
    Node next;
    Node prev;

    Node(int value) 
    {
        data = value;
        next = null;
        prev = null;
    }
}

class DoublyCLL 
{
    private Node first;
    private Node last;
    private int count;

    public DoublyCLL() 
    {
        System.out.println("Inside Constructor");
        first = null;
        last = null;
        count = 0;
    }

    public void InsertFirst(int no) 
    {
        Node newn = new Node(no);

        if (first == null && last == null) 
        {
            first = newn;
            last = newn;
        } 
        else 
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }

        last.next = first;
        first.prev = last;
        count++;
    }

    public void InsertLast(int no) 
    {
        Node newn = new Node(no);

        if (first == null && last == null) 
        {
            first = newn;
            last = newn;
        } 
        else 
        {
            last.next = newn;
            newn.prev = last;
            last = newn;
        }

        last.next = first;
        first.prev = last;
        count++;
    }

    public void Display() 
    {
        if (first == null && last == null) {
            System.out.println("Linked List is empty");
            return;
        }

        Node temp = first;
        System.out.println("Elements of the Linked List are:");
        do 
        {
            System.out.print("| " + temp.data + " | <=> ");
            temp = temp.next;
        } while (temp != first);
        System.out.println();
    }

    public int Count() 
    {
        return count;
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
            first.prev = last;
            last.next = first;
        }
        count--;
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
            last = last.prev;
            last.next = first;
            first.prev = last;
        }
        count--;
    }

    public void InsertAtPos(int no, int pos) 
    {
        if (pos < 1 || pos > count + 1) {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            InsertFirst(no);
        } 
        else if (pos == count + 1) 
        {
            InsertLast(no);
        } 
        else 
        {
            Node newn = new Node(no);
            Node temp = first;

            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            newn.next = temp.next;
            newn.prev = temp;
            temp.next.prev = newn;
            temp.next = newn;

            count++;
        }
    }

    public void DeleteAtPos(int pos) 
    {
        if (pos < 1 || pos > count) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {
            DeleteFirst();
        } 
        else if (pos == count) 
        {
            DeleteLast();
        } 
        else 
        {
            Node temp = first;

            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            Node target = temp.next;
            temp.next = target.next;
            target.next.prev = temp;
            count--;
        }
    }
}
class DoublyCLL_MenuDriven {
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        DoublyCLL dobj = new DoublyCLL();
        int choice, value, position;

        while (true) 
        {
            System.out.println("\n******** Doubly Circular Linked List Menu ********");
            System.out.println("1. Insert at beginning");
            System.out.println("2. Insert at end");
            System.out.println("3. Insert at position");
            System.out.println("4. Delete from beginning");
            System.out.println("5. Delete from end");
            System.out.println("6. Delete from position");
            System.out.println("7. Display elements");
            System.out.println("8. Count elements");
            System.out.println("9. Exit");
            System.out.print("Enter your choice: ");
            choice = sc.nextInt();

            switch (choice)
             {
                case 1:
                    System.out.print("Enter value: ");
                    value = sc.nextInt();
                    dobj.InsertFirst(value);
                    break;

                case 2:
                    System.out.print("Enter value: ");
                    value = sc.nextInt();
                    dobj.InsertLast(value);
                    break;

                case 3:
                    System.out.print("Enter value: ");
                    value = sc.nextInt();
                    System.out.print("Enter position: ");
                    position = sc.nextInt();
                    dobj.InsertAtPos(value, position);
                    break;

                case 4:
                    dobj.DeleteFirst();
                    System.out.println("First node deleted.");
                    break;

                case 5:
                    dobj.DeleteLast();
                    System.out.println("Last node deleted.");
                    break;

                case 6:
                    System.out.print("Enter position: ");
                    position = sc.nextInt();
                    dobj.DeleteAtPos(position);
                    break;

                case 7:
                    dobj.Display();
                    break;

                case 8:
                    System.out.println("Total nodes: " + dobj.Count());
                    break;

                case 9:
                    System.out.println("Exiting program...");
                    sc.close();
                    return;

                default:
                    System.out.println("Invalid choice! Try again.");
            }
        }
    }
}