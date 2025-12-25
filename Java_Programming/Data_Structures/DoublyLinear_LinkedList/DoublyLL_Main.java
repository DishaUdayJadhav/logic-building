// Complete Java code Doubly Linear Linked List

class Node 
{
    public int data;
    public Node next;
    public Node prev;

    public Node(int data) 
    {
        this.data = data;
        this.next = null;
        this.prev = null;
    }
}

class DoublyLL 
{
    private Node first;

    public DoublyLL() 
    {
        first = null;
    }

    public void Display() 
    {
        Node temp = first;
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
        Node temp = first;

        while (temp != null) 
        {
            iCount++;
            temp = temp.next;
        }
        return iCount;
    }

    public void InsertFirst(int no) 
    {
        Node newn = new Node(no);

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

    public void InsertLast(int no) 
    {
        Node newn = new Node(no);

        if (first == null) 
        {
            first = newn;
        } 
        else 
        {
            Node temp = first;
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
        if (first == null)
            return;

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
        if (first == null)
            return;

        if (first.next == null) 
        {

            first = null;
        } 
        else 
        {
            Node temp = first;
            while (temp.next != null) 
            {
                temp = temp.next;
            }
            temp.prev.next = null;
        }
    }

    public void InsertAtPos(int no, int pos) 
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
            Node newn = new Node(no);
            Node temp = first;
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
            Node temp = first;
            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            Node target = temp.next;
            temp.next = target.next;
            target.next.prev = temp;
        }
    }
}

public class DoublyLL_Main 
{

    public static void main(String[] args) 
    {
        DoublyLL obj = new DoublyLL();
        int iRet;

        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of elements are : " + iRet);

        obj.InsertAtPos(105, 5);
        obj.Display();
        System.out.println("Number of elements are : " + obj.Count());

        obj.DeleteAtPos(5);
        obj.Display();
        System.out.println("Number of elements are : " + obj.Count());
    }
}
