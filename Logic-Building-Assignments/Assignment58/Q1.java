//Write a java program to print pyramid of characters using class.
/*
 *                  A
 *               A  B  A
 *            A  B  C  B  A
 *         A  B  C  D  C  B  A
 *      A  B  C  D  E  D  C  B  A
 */

 // Pyramid of Characters


class CharacterPyramid
{
    void printPyramid(int n)
    {
        for (int i = 1; i <= n; i++)
        {
            // Print leading spaces
            for (int j = i; j < n; j++)
            {
                System.out.print("   ");
            }

            // Print ascending characters
            for (int j = 1; j <= i; j++)
            {
                System.out.print((char)('A' + j - 1) + "  ");
            }

            // Print descending characters
            for (int j = i - 1; j >= 1; j--)
            {
                System.out.print((char)('A' + j - 1) + "  ");
            }

            System.out.println();
        }
    }
}
class Q1
{
    public static void main(String args[])
    {
        CharacterPyramid obj = new CharacterPyramid();
        obj.printPyramid(5);
    }
}
