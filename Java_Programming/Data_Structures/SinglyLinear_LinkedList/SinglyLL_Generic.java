//Complete Singly LINKED LIST GENERIC code in java
class node<T> 
{
    public T data;
    public node<T> next;
}


class SinglyLL<T> 
{
    private node<T> first;
    private int iCount;

    public SinglyLL() 
    {
        System.out.println("Inside Constructor");
        first = null;
        iCount = 0;
    }

    public void InsertFirst(T no) 
    {
        node<T> newn = new node<T>();
        newn.data = no;
        newn.next = null;

        if (first == null) 
        {
            first = newn;
        } else 
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }

    public void InsertLast(T no) 
    {
        node<T> newn = new node<T>();
        newn.data = no;
        newn.next = null;

        if (first == null) 
        {
            first = newn;
        } 
        else 
        {
            node<T> temp = first;
            while (temp.next != null) 
            {
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }

    public void Display() 
    {
        node<T> temp = first;
        while (temp != null) 
        {
            System.out.print("| " + temp.data + " |-> ");
            temp = temp.next;
        }
        System.out.println("null");
    }

    public int Count() 
    {
        return iCount;
    }

    public void DeleteFirst() 
    {
        if (first == null)
        {
            return;
        } 
        else if (first.next == null) 
        {
            first = null;
        } 
        else 
        {
            first = first.next;
        }
        iCount--;
    }

    public void DeleteLast() 
    {
        if (first == null) 
        {
            return;
        } 
        else if (first.next == null)
        {
            first = null;
        }
        else 
        {
            node<T> temp = first;
            while (temp.next.next != null) 
            {
                temp = temp.next;
            }
            temp.next = null;
        }
        iCount--;
    }

    public void InsertAtPos(T no, int pos) 
    {
        if ((pos < 1) || (pos > iCount + 1)) 
        {
            System.out.println("Invalid Position!");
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
            node<T> newn = new node<T>();
            newn.data = no;
            newn.next = null;

            node<T> temp = first;
            for (int iCnt = 1; iCnt < pos - 1; iCnt++) 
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
        if ((pos < 1) || (pos > iCount)) 
        {
            System.out.println("Invalid Position!");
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
            node<T> temp = first;
            for (int iCnt = 1; iCnt < pos - 1; iCnt++) 
            {
                temp = temp.next;
            }

            temp.next = temp.next.next;
            iCount--;
        }
    }
}

class SinglyLL_Generic
{
    public static void main(String[] args) 
    {
        System.out.println("\n--- Integer Linked List ---");
        SinglyLL<Integer> intList = new SinglyLL<>();
        intList.InsertFirst(51);
        intList.InsertFirst(21);
        intList.InsertFirst(11);
        intList.InsertLast(101);
        intList.InsertLast(111);
        intList.InsertLast(121);
        intList.Display();
        System.out.println("Count: " + intList.Count());

        intList.InsertAtPos(105, 5);
        intList.Display();
        intList.DeleteAtPos(5);
        intList.Display();


        /////////////////////////////////////////////////////////////////////////////////////////////////////////////////////
        System.out.println("\n--- String Linked List ---");
        SinglyLL<String> strList = new SinglyLL<>();
        strList.InsertFirst("Java");
        strList.InsertLast("Python");
        strList.InsertLast("C++");
        strList.InsertAtPos("Go", 2);
        strList.Display();

        System.out.println("\n--- Float Linked List ---");
        SinglyLL<Float> floatList = new SinglyLL<>();
        floatList.InsertFirst(10.5f);
        floatList.InsertLast(20.75f);
        floatList.InsertAtPos(15.0f, 2);
        floatList.Display();
    }
}
