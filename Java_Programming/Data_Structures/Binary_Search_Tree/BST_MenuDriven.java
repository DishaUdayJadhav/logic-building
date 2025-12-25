import java.util.Scanner;

class Node 
{
    int data;
    Node left, right;

    Node(int value) 
    {
        data = value;
        left = right = null;
    }
}

class BST 
{
    Node root;

    BST() 
    {
        root = null;
    }

    // Insert node into BST
    void insert(int value) 
    {
        root = insertRec(root, value);
    }

    private Node insertRec(Node node, int value) 
    {
        if (node == null) {
            return new Node(value);
        }

        if (value == node.data) 
        {
            System.out.println("Duplicate element: Unable to insert node");
            return node;
        } 
        else if (value > node.data) 
        {
            node.right = insertRec(node.right, value);
        } 
        else 
        {
            node.left = insertRec(node.left, value);
        }
        return node;
    }

    // Inorder Traversal
    void inorder() 
    {
        inorderRec(root);
        System.out.println();
    }
    private void inorderRec(Node node) 
    {
        if (node != null) 
        {
            inorderRec(node.left);
            System.out.print(node.data + "\t");
            inorderRec(node.right);
        }
    }

    // Preorder Traversal
    void preorder() 
    {
        preorderRec(root);
        System.out.println();
    }
    private void preorderRec(Node node) 
    {
        if (node != null) 
        {
            System.out.print(node.data + "\t");
            preorderRec(node.left);
            preorderRec(node.right);
        }
    }

    // Postorder Traversal
    void postorder() 
    {
        postorderRec(root);
        System.out.println();
    }
    private void postorderRec(Node node) 
    {
        if (node != null) 
        {
            postorderRec(node.left);
            postorderRec(node.right);
            System.out.print(node.data + "\t");
        }
    }

    // Search
    boolean search(int value) 
    {
        int timeComplexity = 0;
        Node current = root;

        while (current != null) 
        {
            timeComplexity++;
            if (value == current.data) 
            {
                System.out.println("Time complexity of search is : " + timeComplexity);
                return true;
            } 
            else if (value > current.data) 
            {
                current = current.right;
            } 
            else 
            {
                current = current.left;
            }
        }
        System.out.println("Time complexity of search is : " + timeComplexity);
        return false;
    }

    // Count total nodes
    int countNodes() 
    {
        return countNodesRec(root);
    }
    private int countNodesRec(Node node) 
    {
        if (node == null) return 0;
        return 1 + countNodesRec(node.left) + countNodesRec(node.right);
    }

    // Count leaf nodes
    int countLeafNodes() 
    {
        return countLeafNodesRec(root);
    }
    private int countLeafNodesRec(Node node) 
    {
        if (node == null) return 0;
        if (node.left == null && node.right == null) return 1;
        return countLeafNodesRec(node.left) + countLeafNodesRec(node.right);
    }

    // Count parent nodes
    int countParentNodes() 
    {
        return countParentNodesRec(root);
    }
    private int countParentNodesRec(Node node) 
    {
        if (node == null) return 0;
        if (node.left != null || node.right != null) {
            return 1 + countParentNodesRec(node.left) + countParentNodesRec(node.right);
        }
        return 0;
    }
}

public class BST_MenuDriven 
{
    public static void main(String[] args) 
    {
        BST tree = new BST();
        Scanner sc = new Scanner(System.in);
        int choice, value;
        boolean found;

        while (true) 
        {
            System.out.println("\n==== Binary Search Tree Menu ====");
            System.out.println("1. Insert Node");
            System.out.println("2. Search Element");
            System.out.println("3. Inorder Traversal");
            System.out.println("4. Preorder Traversal");
            System.out.println("5. Postorder Traversal");
            System.out.println("6. Count Total Nodes");
            System.out.println("7. Count Leaf Nodes");
            System.out.println("8. Count Parent Nodes");
            System.out.println("9. Exit");
            System.out.print("Enter your choice: ");
            choice = sc.nextInt();

            switch (choice) 
            {
                case 1:
                    System.out.print("Enter value to insert: ");
                    value = sc.nextInt();
                    tree.insert(value);
                    break;
                case 2:
                    System.out.print("Enter element to search: ");
                    value = sc.nextInt();
                    found = tree.search(value);
                    if (found)
                        System.out.println("Element is present");
                    else
                        System.out.println("There is no such element");
                    break;
                case 3:
                    System.out.print("Inorder Traversal: ");
                    tree.inorder();
                    break;
                case 4:
                    System.out.print("Preorder Traversal: ");
                    tree.preorder();
                    break;
                case 5:
                    System.out.print("Postorder Traversal: ");
                    tree.postorder();
                    break;
                case 6:
                    System.out.println("Total Nodes: " + tree.countNodes());
                    break;
                case 7:
                    System.out.println("Leaf Nodes: " + tree.countLeafNodes());
                    break;
                case 8:
                    System.out.println("Parent Nodes: " + tree.countParentNodes());
                    break;
                case 9:
                    System.out.println("Exiting...");
                    sc.close();
                    return;
                default:
                    System.out.println("Invalid choice! Try again.");
            }
        }
    }
}
