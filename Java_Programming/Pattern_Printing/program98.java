//Input : 4  4
/*
output : A B C D
         A B C D
         A B C D
         A B C D
 */

import java.util.Scanner;


class Pattern {

    public void Display(int iRow, int iCol)
    {

        int i = 0, j = 0;
        char ch = 'A';

        for (i = 1; i <= iRow; i++) 
        {
            for (j = 1 , ch = 'A'; j <= iCol; j++ , ch++)
            {
               
               System.out.print(ch+"\t");
               
            }
           System.out.println();
        }

    }
}


class program98
{
        public static void main(String a[])
        {
            Scanner sobj = new Scanner(System.in);
            int iValue1 = 0, iValue2 = 0;

            System.out.println("Enter number of rows:");
            iValue1 = sobj.nextInt();

            System.out.println("Enter number of Columns:");
            iValue2 = sobj.nextInt();

            Pattern pobj = new Pattern();

            pobj.Display(iValue1, iValue2);
        }
} 
