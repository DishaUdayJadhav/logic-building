// Binary Search Tree implementation in Java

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
        if (node == null) 
        {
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
        if (node.left != null || node.right != null) 
        {
            return 1 + countParentNodesRec(node.left) + countParentNodesRec(node.right);
        }
        return 0;
    }
}

class BST_CompleteCode 
{
    public static void main(String[] args) 
    {
        BST tree = new BST();

        // Insert some values
        int[] values = {11, 9, 17, 25, 7, 35, 10, 15, 21, 26,
                        37, 89, 91, 65, 12, 20, 44, 66, 90, 88};
        for (int v : values) 
        {
            tree.insert(v);
        }

        // Search
        boolean found = tree.search(66);
        if (found)
            System.out.println("Element is present");
        else
            System.out.println("There is no such element");

        // Counts
        System.out.println("Number of nodes are " + tree.countNodes());
        System.out.println("Number of Leaf Nodes are " + tree.countLeafNodes());
        System.out.println("Number of Parent Nodes are " + tree.countParentNodes());

        // Traversals
        System.out.print("Inorder Traversal: ");
        tree.inorder();

        System.out.print("Preorder Traversal: ");
        tree.preorder();

        System.out.print("Postorder Traversal: ");
        tree.postorder();
    }
}
