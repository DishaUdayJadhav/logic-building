//Doubly circular linkedc list complete code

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

public class DoublyCLL_CompleteCode
{
    public static void main(String[] args) 
    {
        DoublyCLL dobj = new DoublyCLL();
        int iRet = 0;

        dobj.InsertFirst(51);
        dobj.InsertFirst(21);
        dobj.InsertFirst(11);

        dobj.InsertLast(101);
        dobj.InsertLast(111);
        dobj.InsertLast(121);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are: " + iRet);

        dobj.InsertAtPos(105, 5);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are: " + iRet);

        dobj.DeleteAtPos(5);

        dobj.Display();
        iRet = dobj.Count();
        System.out.println("Number of elements are: " + iRet);
    }
}
