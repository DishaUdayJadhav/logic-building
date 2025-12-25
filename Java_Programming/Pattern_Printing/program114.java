public //same previous program  with different logic

//Input : 4  4
/*
output :    0       0       0       *
            0       0       *       *
            0       *       *       *
            *       *       *       *

*/

import java.util.Scanner;

class Pattern
{

    public void Display(int iRow, int iCol)
    {

            int i = 0, j = 0;

            if ( iRow != iCol)
            {
                  System.out.println("Inavlid input");
                  return;
            }    

            for (i = 1; i <= iRow; i++)
            {

                for (j = iCol; j >= 1; j--)
                {
                     if ( i >= j )
                    {
                         System.out.print("*\t");
                    } 
                    else 
                    {
                      System.out.print(" \t");
                    }

                }

                 System.out.println();

            }   
    }
}

class program114 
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
 program114 {
    
}
