// Complete Java code Singly Circular Linked lIst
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

public class SinglyCLL_Generic
{
    public static void main(String[] args) 
    {
        SinglyCLL<Integer> list = new SinglyCLL<>();
        int iRet;

        list.InsertFirst(51);
        list.InsertFirst(21);
        list.InsertFirst(11);

        list.InsertLast(101);
        list.InsertLast(111);
        list.InsertLast(121);

        list.InsertAtPos(105, 5);

        list.Display();
        iRet = list.Count();
        System.out.println("Number of elements are : " + iRet);

        list.DeleteAtPos(5);
        list.Display();
        System.out.println("Number of elements are : " + list.Count());

        list.DeleteFirst();
        list.Display();
        System.out.println("Number of elements are : " + list.Count());

        list.DeleteLast();
        list.Display();
        System.out.println("Number of elements are : " + list.Count());
    }
}
