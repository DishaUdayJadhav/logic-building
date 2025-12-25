//Write a java program to pront below pattern.


/*
Enter number of rows: 5

*   *   *   *   *   *   *   *   *   *   
*   *   *   *           *   *   *   *   
*   *   *                   *   *   *   
*   *                           *   *   
*                                   *  
 */

 import java.util.*;

class Pattern
{
    private int rows;

    public Pattern(int r)
    {
        rows = r;
    }

    public void Display()
    {
        for (int i = 0; i < rows; i++)
        {
            // Left stars
            for (int j = i; j < rows; j++)
            {
                System.out.print("*   ");
            }

            // Spaces in the middle
            for (int j = 0; j < i * 2; j++)
            {
                System.out.print("    ");
            }

            // Right stars
            for (int j = i; j < rows; j++)
            {
                System.out.print("*   ");
            }

            System.out.println();
        }
    }
}

class Q5
{
    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.print("Enter number of rows: ");
        int r = sobj.nextInt();

        Pattern pobj = new Pattern(r);
        pobj.Display();
    }
}
