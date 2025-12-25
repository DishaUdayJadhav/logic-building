//Complete Generic Queue in java
class node<T>
{
    public T data;
    public node<T> next;

}

class QueueX<T>
{
    private node<T> first;
    private int iCount;



    public QueueX()
    {
        this.first = null;
        this.iCount = 0;

    }

    public void enqueue(T no)    //InsertLast
    {
        node<T> newn = new node<T>();
        newn.data = no;
        newn.next = null;

        node<T> temp = null;

        if(this.first == null)
        {
            this.first = newn;
        }
        else
        {
            temp = this.first;

            while(temp.next != null)
            {
                temp = temp.next;
            }
            
            temp.next = newn;
        }

        iCount++;
    }

    public T dequeue()           //DeleteFirst
    {
        node<T>  temp = first;

        if(this.first == null)      //Stack Empty Ahe
        {
            System.out.println("Unable to remove element as Queue is Empty");
            return null;
        }
        else
        {
            first = first.next;
            iCount--;

            return temp.data;

        }

    }

    public void Display()
    {
        node<T>  temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.print("|"+temp.data+"| -- ");
            temp = temp.next;
        }

        System.out.println();
    }

    public int Count()
    {
        return iCount;
    }

}

class program387
{
    public static void main(String A[])
    {
        QueueX<Integer> sobj1 = new QueueX<>();
        int iRet = 0;

        sobj1.enqueue(10);
        sobj1.enqueue(20);
        sobj1.enqueue(30);
        sobj1.enqueue(40);
        sobj1.enqueue(50);


        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("Number of elements in the Queue are :"+iRet);


        iRet = sobj1.dequeue();
        System.out.println("removed Elements from  Queue are :"+iRet);
        iRet = sobj1.dequeue();
        System.out.println("removed Elements from  Queue are :"+iRet);
        iRet = sobj1.dequeue();
        System.out.println("removed Elements from  Queue are :"+iRet);


        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("Number of elements in the Queue are :"+iRet);



        ///////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////



         QueueX<String> sobj2 = new QueueX<>();
         String sRet = null;

        sobj2.enqueue("C");
        sobj2.enqueue("C++");
        sobj2.enqueue("Java");
        sobj2.enqueue("Python");
        sobj2.enqueue("Javascript");


        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the Queue are :"+iRet);


        sRet = sobj2.dequeue();
        System.out.println("removed Elements from  Queue are :"+sRet);
        sRet = sobj2.dequeue();
        System.out.println("removed Elements from  Queue are :"+sRet);
        sRet = sobj2.dequeue();
        System.out.println("removed Elements from  Queue are :"+sRet);


        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the Queue are :"+iRet);
    }

}
