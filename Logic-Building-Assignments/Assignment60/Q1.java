//Write a java program to proint below pattern

/*
Enter number of rows: 5

 *           *   *   *   *   *   *   *   *   *   *
 *           *   *   *   *          *   *   *    *
 *           *   *   *              *   *   *
 *           *   *                  *   *
 *           *                      *                      
 *           *   *                  *   *
 *           *   *    *             *   *   *
 *           *   *    *   *         *   *   *   *
 *           *   *   *   *   *   *   *   *   *   *
 * 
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
        // Upper half
        for (int i = 0; i < rows; i++)
        {
            for (int j = i; j < rows; j++)
            {
                System.out.print("*   ");
            }

            for (int j = 0; j < i; j++)
            {
                System.out.print("    ");
            }

            for (int j = i; j < rows; j++)
            {
                System.out.print("*   ");
            }

            System.out.println();
        }

        // Lower half
        for (int i = 1; i <= rows; i++)
        {
            for (int j = 0; j < i; j++)
            {
                System.out.print("*   ");
            }

            for (int j = i; j < rows; j++)
            {
                System.out.print("    ");
            }

            for (int j = 0; j < i; j++)
            {
                System.out.print("*   ");
            }

            System.out.println();
        }
    }
}

class Q1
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
