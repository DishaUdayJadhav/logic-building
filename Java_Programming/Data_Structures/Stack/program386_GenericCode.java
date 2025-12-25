// Whole Complete Generic Stack code

class node<T>
{
    public T data;
    public node<T> next;

}

class StackX<T>
{
    private node<T> first;
    private int iCount;


    public StackX()
    {
        this.first = null;
        this.iCount = 0;

    }

    public void push(T no)    //InsertFirst
    {
        node<T> newn = new node<T>();
        newn.data = no;
        newn.next = null;

        newn.next = first;
        first = newn;

        iCount++;
    }

    public T pop()          //DeleteFirst
    {
        node<T> temp = first;

        if(this.first == null)      //Stack Empty Ahe
        {
            System.out.println("Unable to pop as Stack is Empty");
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
        node<T> temp = null;

        temp = this.first;

        while(temp != null)
        {
            System.out.println("|"+temp.data+"|");
            temp = temp.next;
        }
    }

    public int Count()
    {
        return iCount;
    }

}

class program386
{
    public static void main(String A[])
    {
        StackX<Integer> sobj1 = new StackX<>();
        int iRet = 0;

        sobj1.push(10);
        sobj1.push(20);
        sobj1.push(30);
        sobj1.push(40);
        sobj1.push(50);


        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("Number of elements in the stack are :"+iRet);


        iRet = sobj1.pop();
        System.out.println("Popped Elements from  stack are :"+iRet);
        iRet = sobj1.pop();
        System.out.println("Popped Elements from  stack are :"+iRet);
        iRet = sobj1.pop();
        System.out.println("Popped Elements from  stack are :"+iRet);


        sobj1.Display();

        iRet = sobj1.Count();
        System.out.println("Number of elements in the stack are :"+iRet); 



////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////////





        StackX<String> sobj2 = new StackX<>();
        String sRet = null;

        sobj2.push("C");
        sobj2.push("C++");
        sobj2.push("Java");
        sobj2.push("Python");
        sobj2.push("Javascript");


        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the stack are :"+iRet);


        sRet = sobj2.pop();
        System.out.println("Popped Elements from  stack are :"+sRet);
        sRet = sobj2.pop();
        System.out.println("Popped Elements from  stack are :"+sRet);
        sRet = sobj2.pop();
        System.out.println("Popped Elements from  stack are :"+sRet);


        sobj2.Display();

        iRet = sobj2.Count();
        System.out.println("Number of elements in the stack are :"+iRet); 



    }

}
