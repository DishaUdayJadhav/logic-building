//Complete MenuDriven code  Singly LInked List in java

import java.util.Scanner;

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


public class SinglyLL_MenuDriven 
{
    public static void main(String[] args)
     {
        Scanner sc = new Scanner(System.in);

        SinglyLL<Integer> intList = new SinglyLL<>();
        SinglyLL<String> strList = new SinglyLL<>();
        SinglyLL<Float> floatList = new SinglyLL<>();

        int mainChoice;

        do 
        {
            System.out.println("\n--- Linked List Menu ---");
            System.out.println("1. Integer Linked List");
            System.out.println("2. String Linked List");
            System.out.println("3. Float Linked List");
            System.out.println("0. Exit");
            System.out.print("Enter choice: ");
            mainChoice = sc.nextInt();

            switch (mainChoice) 
            {
                case 1: 
                {
                    int subChoice;
                    do 
                    {
                        System.out.println("\n--- Integer Linked List ---");
                        System.out.println("1. Insert First");
                        System.out.println("2. Insert Last");
                        System.out.println("3. Insert at Position");
                        System.out.println("4. Delete First");
                        System.out.println("5. Delete Last");
                        System.out.println("6. Delete at Position");
                        System.out.println("7. Display");
                        System.out.println("8. Count");
                        System.out.println("0. Back to Main Menu");
                        System.out.print("Enter your choice: ");
                        subChoice = sc.nextInt();

                        switch (subChoice) 
                        {
                            case 1:
                            {
                                System.out.print("Enter integer to insert at first: ");
                                int data = sc.nextInt();
                                intList.InsertFirst(data);
                                break;
                            }
                            case 2: 
                            {
                                System.out.print("Enter integer to insert at last: ");
                                int data = sc.nextInt();
                                intList.InsertLast(data);
                                break;
                            }
                            case 3: 
                            {
                                System.out.print("Enter integer: ");
                                int data = sc.nextInt();
                                System.out.print("Enter position: ");
                                int pos = sc.nextInt();
                                intList.InsertAtPos(data, pos);
                                break;
                            }
                            case 4:
                                intList.DeleteFirst();
                                break;
                            case 5:
                                intList.DeleteLast();
                                break;
                            case 6: 
                            {
                                System.out.print("Enter position to delete: ");
                                int pos = sc.nextInt();
                                intList.DeleteAtPos(pos);
                                break;
                            }
                            case 7:
                                intList.Display();
                                break;
                            case 8:
                                System.out.println("Count: " + intList.Count());
                                break;
                            case 0:
                                break;
                            default:
                                System.out.println("Invalid choice.");
                        }
                    } while (subChoice != 0);
                    break;
                }

                case 2: 
                {
                    int subChoice;
                    do 
                    {
                        System.out.println("\n--- String Linked List ---");
                        System.out.println("1. Insert Last");
                        System.out.println("2. Display");
                        System.out.println("0. Back to Main Menu");
                        System.out.print("Enter your choice: ");
                        subChoice = sc.nextInt();
                        sc.nextLine(); // consume leftover newline

                        switch (subChoice) 
                        {
                            case 1: 
                            {
                                System.out.print("Enter string to insert: ");
                                String data = sc.nextLine();
                                strList.InsertLast(data);
                                break;
                            }
                            case 2:
                                strList.Display();
                                break;
                            case 0:
                                break;
                            default:
                                System.out.println("Invalid choice.");
                        }
                    } while (subChoice != 0);
                    break;
                }

                case 3: 
                {
                    int subChoice;
                    do 
                    {
                        System.out.println("\n--- Float Linked List ---");
                        System.out.println("1. Insert Last");
                        System.out.println("2. Display");
                        System.out.println("0. Back to Main Menu");
                        System.out.print("Enter your choice: ");
                        subChoice = sc.nextInt();

                        switch (subChoice) 
                        {
                            case 1: 
                            {
                                System.out.print("Enter float to insert: ");
                                float data = sc.nextFloat();
                                floatList.InsertLast(data);
                                break;
                            }
                            case 2:
                                floatList.Display();
                                break;
                            case 0:
                                break;
                            default:
                                System.out.println("Invalid choice.");
                        }
                    } while (subChoice != 0);
                    break;
                }

                case 0:
                    System.out.println("Exiting...");
                    break;

                default:
                    System.out.println("Invalid main choice.");
            }

        } while (mainChoice != 0);

        sc.close();
    }
}
