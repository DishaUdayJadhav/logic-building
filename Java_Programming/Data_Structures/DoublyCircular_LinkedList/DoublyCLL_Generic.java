//compleete generic doubly circular linked list

class Node<T> 
{
    T data;
    Node<T> next;
    Node<T> prev;

    Node(T value) 
    {
        data = value;
        next = null;
        prev = null;
    }
}


class DoublyCLL<T> 
{
    private Node<T> first;
    private Node<T> last;
    private int count;

    public DoublyCLL() 
    {
        System.out.println("Inside Constructor");
        first = null;
        last = null;
        count = 0;
    }

    public void InsertFirst(T value) 
    {
        Node<T> newn = new Node<>(value);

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

    public void InsertLast(T value) 
    {
        Node<T> newn = new Node<>(value);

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
        if (first == null && last == null) 
        {
            System.out.println("Linked List is empty");
            return;
        }

        Node<T> temp = first;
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

        } else if (first == last) 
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

    public void InsertAtPos(T value, int pos) 
    {
        if (pos < 1 || pos > count + 1) 
        {
            System.out.println("Invalid position");
            return;
        }

        if (pos == 1) 
        {

            InsertFirst(value);
        } 
        else if (pos == count + 1) 
        {
            InsertLast(value);
        } 
        else 
        {
            Node<T> newn = new Node<>(value);
            Node<T> temp = first;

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
            Node<T> temp = first;

            for (int i = 1; i < pos - 1; i++) 
            {
                temp = temp.next;
            }

            Node<T> target = temp.next;
            temp.next = target.next;
            target.next.prev = temp;
            count--;
        }
    }
}

public class DoublyCLL_Generic
{
    public static void main(String[] args) 
    {
        DoublyCLL<Integer> intList = new DoublyCLL<>();
        intList.InsertFirst(51);
        intList.InsertFirst(21);
        intList.InsertFirst(11);

        intList.InsertLast(101);
        intList.InsertLast(111);
        intList.InsertLast(121);

        intList.Display();
        System.out.println("Number of elements are: " + intList.Count());

        intList.InsertAtPos(105, 5);
        intList.Display();
        System.out.println("Number of elements are: " + intList.Count());

        intList.DeleteAtPos(5);
        intList.Display();
        System.out.println("Number of elements are: " + intList.Count());

        ///////////////////////////////////////////////////////////////////////////////////////////
        DoublyCLL<String> strList = new DoublyCLL<>();
        strList.InsertFirst("World");
        strList.InsertFirst("Hello");
        strList.InsertLast("Java");
        strList.Display();
        System.out.println("Number of elements are: " + strList.Count());
    }
}
