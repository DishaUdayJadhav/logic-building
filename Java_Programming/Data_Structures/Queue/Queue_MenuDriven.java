//Complete MenuDriven code 
import java.util.Scanner;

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

class Queue_MenuDriven
{
     public static void main(String[] args) 
     {
        Scanner sc = new Scanner(System.in);

        System.out.println("Select Queue Type:");
        System.out.println("1. Integer");
        System.out.println("2. String");
        System.out.println("3. Float");
        System.out.print("Enter your choice: ");
        int typeChoice = sc.nextInt();

        int choice;
        if (typeChoice == 1) 
        {
            QueueX<Integer> q = new QueueX<>();
            do 
            {
                System.out.println("\n--- Integer Queue Menu ---");
                System.out.println("1. Enqueue");
                System.out.println("2. Dequeue");
                System.out.println("3. Display");
                System.out.println("4. Count");
                System.out.println("0. Exit");
                System.out.print("Enter choice: ");
                choice = sc.nextInt();

                switch (choice) 
                {
                    case 1: 
                    {
                        System.out.print("Enter integer to enqueue: ");
                        int val = sc.nextInt();
                        q.enqueue(val);
                        break;
                    }
                    case 2:
                    {
                        Integer val = q.dequeue();
                        if (val != null) 
                        {
                            System.out.println("Dequeued: " + val);
                        }
                        break;
                    }
                    case 3:
                    {
                        q.Display();
                        break;
                    }
                    case 4: 
                    {
                        System.out.println("Number of elements: " + q.Count());
                        break;
                    }
                    case 0:
                    {
                        System.out.println("Exiting...");
                        break;
                    }
                    default:
                    {
                        System.out.println("Invalid choice.");
                    }
                }
            } while (choice != 0);
        } 
        
        else if (typeChoice == 2) 
        {
            QueueX<String> q = new QueueX<>();
            do 
            {
                System.out.println("\n--- String Queue Menu ---");
                System.out.println("1. Enqueue");
                System.out.println("2. Dequeue");
                System.out.println("3. Display");
                System.out.println("4. Count");
                System.out.println("0. Exit");
                System.out.print("Enter choice: ");
                choice = sc.nextInt();
                sc.nextLine(); // consume newline

                switch (choice) 
                {
                    case 1: 
                    {
                        System.out.print("Enter string to enqueue: ");
                        String val = sc.nextLine();
                        q.enqueue(val);
                        break;
                    }
                    case 2: 
                    {
                        String val = q.dequeue();
                        if (val != null) 
                        {
                            System.out.println("Dequeued: " + val);
                        }
                        break;
                    }
                    case 3: 
                    {
                        q.Display();
                        break;
                    }
                    case 4: 
                    {
                        System.out.println("Number of elements: " + q.Count());
                        break;
                    }
                    case 0: 
                    {
                        System.out.println("Exiting...");
                        break;
                    }
                    default: 
                    {
                        System.out.println("Invalid choice.");
                    }
                }
            } while (choice != 0);
        } 
        else if (typeChoice == 3) 
        {
            QueueX<Float> q = new QueueX<>();
            do 
            {
                System.out.println("\n--- Float Queue Menu ---");
                System.out.println("1. Enqueue");
                System.out.println("2. Dequeue");
                System.out.println("3. Display");
                System.out.println("4. Count");
                System.out.println("0. Exit");
                System.out.print("Enter choice: ");
                choice = sc.nextInt();

                switch (choice) 
                {
                    case 1: 
                    {
                        System.out.print("Enter float to enqueue: ");
                        float val = sc.nextFloat();
                        q.enqueue(val);
                        break;
                    }
                    case 2: 
                    {
                        Float val = q.dequeue();
                        if (val != null) 
                        {
                            System.out.println("Dequeued: " + val);
                        }
                        break;
                    }
                    case 3: 
                    {
                        q.Display();
                        break;
                    }
                    case 4: 
                    {
                        System.out.println("Number of elements: " + q.Count());
                        break;
                    }
                    case 0:
                    {
                        System.out.println("Exiting...");
                        break;
                    }
                    default: 
                    {
                        System.out.println("Invalid choice.");
                    }
                }
            } while (choice != 0);
        } 
        else 
        {
            System.out.println("Invalid type choice.");
        }

        sc.close();
    }
}
