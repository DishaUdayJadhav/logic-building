//Write a java program to print below pattern.

/*
Input: Enter number of rows: 5

 *          *                 *
 *          *   *             *   *
 *          *   *   *         *   *   *
 *          *   *   *    *    *   *   *   *
 *          *   *   *    *    *   *   *   *   *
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
        for(int i = 1; i <= rows; i++)
        {
            // Left stars
            for(int j = 1; j <= i; j++)
            {
                System.out.print("*   ");
            }

            // Middle spaces
            int spaces = (rows - i) * 4;  // Adjust for spacing between left & right sides
            for(int j = 1; j <= spaces; j++)
            {
                System.out.print(" ");
            }

            // Right stars
            for(int j = 1; j <= i; j++)
            {
                System.out.print("*   ");
            }

            System.out.println();
        }
    }
}

class Q4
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
