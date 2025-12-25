//Complete Stack menu Driven code
import java.util.Scanner;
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


class Stack_MenuDriven 
{
    public static void main(String[] args) 
    {
    Scanner sc = new Scanner(System.in);

    StackX<Integer> intStack = new StackX<>();
    StackX<String> stringStack = new StackX<>();

    int choice, stackType;

    do
    {
        System.out.println("\nSelect Stack Type:");
        System.out.println("1. Integer Stack");
        System.out.println("2. String Stack");
        System.out.println("0. Exit");
        System.out.print("Enter choice: ");
        stackType = sc.nextInt();
        sc.nextLine(); // consume newline

        if (stackType == 1 || stackType == 2)
        {
            do 
            {
                System.out.println("\nMenu:");
                System.out.println("1. Push");
                System.out.println("2. Pop");
                System.out.println("3. Display");
                System.out.println("4. Count");
                System.out.println("0. Back to Stack Type Menu");
                System.out.print("Enter your choice: ");
                choice = sc.nextInt();
                sc.nextLine(); // consume newline

                switch (choice)
                {
                    case 1: 
                    {
                        System.out.print("Enter value to push: ");
                        if (stackType == 1) 
                        {
                            int val = sc.nextInt();
                            intStack.push(val);
                        } 
                        else
                        {
                            String str = sc.nextLine();
                            stringStack.push(str);
                        }
                        break;
                    }

                    case 2: 
                    {
                        if (stackType == 1) 
                        {
                            Integer popped = intStack.pop();
                            if (popped != null) 
                            {
                                System.out.println("Popped element: " + popped);
                            }
                        } 
                        else
                         {
                            String popped = stringStack.pop();
                            if (popped != null) 
                            {
                                System.out.println("Popped element: " + popped);
                            }
                        }
                        break;
                    }

                    case 3:
                    {
                        if (stackType == 1) 
                        {
                            intStack.Display();
                        } 
                        else
                        {
                            stringStack.Display();
                        }
                        break;
                    }

                    case 4: 
                    {
                        int count;
                        if (stackType == 1)
                        {
                            count = intStack.Count();
                        } 
                        else 
                        {
                            count = stringStack.Count();
                        }
                        System.out.println("Number of elements in stack: " + count);
                        break;
                    }

                    case 0:
                        break;

                    default:
                    {
                        System.out.println("Invalid choice");
                    }
                }

            } while (choice != 0);
        }

    } while (stackType != 0);

    System.out.println("Thank you for using the Stack program!");
    sc.close();
}
}