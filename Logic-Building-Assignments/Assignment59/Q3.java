//Write a java program to print below pattern.
/*
Input: Enter number of rows: 5
 *              *  *  *  *  *
 *                *  *  *  *
 *                  *  *  *
 *                   *   *
 *                     *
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
        for(int i = rows; i >= 1; i--)
        {
            // Print leading spaces
            for(int j = rows; j > i; j--)
            {
                System.out.print("  ");
            }

            // Print stars
            for(int k = 1; k <= i; k++)
            {
                System.out.print("*  ");
            }

            System.out.println();
        }
    }
}

class Q3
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
