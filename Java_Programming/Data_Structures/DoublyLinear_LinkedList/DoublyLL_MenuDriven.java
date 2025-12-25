//complete menu driven code 

import java.util.*;

class Node<T> 
{
    public T data;
    public Node<T> next;
    public Node<T> prev;

    public Node(T data) 
    {
        this.data = data;
        this.next = null;
        this.prev = null;
    }
}

class DoublyLL<T> 
{
    private Node<T> first;

    public DoublyLL() 
    {
        first = null;
    }

    public void Display() 
    {
        Node<T> temp = first;
        System.out.print("NULL <=> ");
        while (temp != null) 
        {
            System.out.print("| " + temp.data + " | <=> ");
            temp = temp.next;
        }
        System.out.println("NULL");
    }

    public int Count() 
    {
        int iCount = 0;
        Node<T> temp = first;
        while (temp != null) 
        {
            iCount++;
            temp = temp.next;
        }
        return iCount;
    }

    public void InsertFirst(T no) 
    {
        Node<T> newn = new Node<>(no);
        if (first == null) 
        {
            first = newn;
        } 
        else 
        {
            newn.next = first;
            first.prev = newn;
            first = newn;
        }
    }

    public void InsertLast(T no) 
    {
        Node<T> newn = new Node<>(no);
        if (first == null) 
        {
            first = newn;
        } 
        else 
        {
            Node<T> temp = first;
            while (temp.next != null) 
            {
                temp = temp.next;
            }
            temp.next = newn;
            newn.prev = temp;
        }
    }

    public void DeleteFirst() 
    {
        if (first == null) return;
        if (first.next == null) 
        {
            first = null;
        } 
        else 
        {
            first = first.next;
            first.prev = null;
        }
    }

    public void DeleteLast() 
    {
        if (first == null) return;
        if (first.next == null) 
        {
            first = null;
        } 
        else 
        {
            Node<T> temp = first;
            while (temp.next != null) 
            {
                temp = temp.next;
            }
            temp.prev.next = null;
        }
    }

    public void InsertAtPos(T no, int pos) 
    {
        int size = Count();
        if (pos < 1 || pos > size + 1) 
        {
            System.out.println("Invalid position");
            return;
        }
        if (pos == 1) 
        {
            InsertFirst(no);
        } 
        else if (pos == size + 1) 
        {
            InsertLast(no);
        } 
        else 
        {
            Node<T> newn = new Node<>(no);
            Node<T> temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }
            newn.next = temp.next;
            temp.next.prev = newn;
            temp.next = newn;
            newn.prev = temp;
        }
    }

    public void DeleteAtPos(int pos) 
    {
        int size = Count();
        if (pos < 1 || pos > size) 
        {
            System.out.println("Invalid position");
            return;
        }
        if (pos == 1) 
        {
            DeleteFirst();
        } 
        else if (pos == size) 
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
            target.next.prev = temp;
        }
    }
}

public class DoublyLL_MenuDriven
{
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        DoublyLL<Integer> obj = new DoublyLL<>();
        int choice = 0;

        while (true) 
        {
            System.out.println("\n---------- MENU ----------");
            System.out.println("1. Insert at Beginning");
            System.out.println("2. Insert at End");
            System.out.println("3. Insert at Position");
            System.out.println("4. Delete from Beginning");
            System.out.println("5. Delete from End");
            System.out.println("6. Delete from Position");
            System.out.println("7. Display List");
            System.out.println("8. Count Nodes");
            System.out.println("9. Exit");
            System.out.print("Enter your choice: ");
            choice = sc.nextInt();

            switch (choice) 
            {
                case 1:
                    System.out.print("Enter element: ");
                    obj.InsertFirst(sc.nextInt());
                    break;
                case 2:
                    System.out.print("Enter element: ");
                    obj.InsertLast(sc.nextInt());
                    break;
                case 3:
                    System.out.print("Enter element: ");
                    int ele = sc.nextInt();
                    System.out.print("Enter position: ");
                    int pos = sc.nextInt();
                    obj.InsertAtPos(ele, pos);
                    break;
                case 4:
                    obj.DeleteFirst();
                    System.out.println("First node deleted.");
                    break;
                case 5:
                    obj.DeleteLast();
                    System.out.println("Last node deleted.");
                    break;
                case 6:
                    System.out.print("Enter position: ");
                    obj.DeleteAtPos(sc.nextInt());
                    break;
                case 7:
                    obj.Display();
                    break;
                case 8:
                    System.out.println("Number of nodes: " + obj.Count());
                    break;
                case 9:
                    System.out.println("Exiting...");
                    return;
                default:
                    System.out.println("Invalid choice. Try again.");
            }
        }
    }
}

