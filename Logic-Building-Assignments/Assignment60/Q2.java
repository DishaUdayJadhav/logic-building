//Write a java program to multiply two mtrices.


import java.util.Scanner;

class Matrix 
{
    private int[][] a, b, c;
    private int r1, c1, r2, c2;

    public void accept() 
    {
        Scanner sc = new Scanner(System.in);

        System.out.print("Enter rows and columns of first matrix: ");
        r1 = sc.nextInt();
        c1 = sc.nextInt();
        a = new int[r1][c1];

        System.out.print("Enter rows and columns of second matrix: ");
        r2 = sc.nextInt();
        c2 = sc.nextInt();
        b = new int[r2][c2];

        if (c1 != r2) 
        {
            System.out.println("Matrix multiplication not possible!");
            System.exit(0);
        }

        System.out.println("Enter elements of first matrix:");
        for (int i = 0; i < r1; i++) 
        {
            for (int j = 0; j < c1; j++) 
            {
                a[i][j] = sc.nextInt();
            }
        }

        System.out.println("Enter elements of second matrix:");
        for (int i = 0; i < r2; i++) 
        {
            for (int j = 0; j < c2; j++) 
            {
                b[i][j] = sc.nextInt();
            }
        }

        c = new int[r1][c2];
    }

    public void multiply() 
    {
        for (int i = 0; i < r1; i++) 
        {
            for (int j = 0; j < c2; j++) 
            {
                c[i][j] = 0;
                for (int k = 0; k < c1; k++) 
                {
                    c[i][j] += a[i][k] * b[k][j];
                }
            }
        }
    }

    public void display() 
    {
        System.out.println("Resultant Matrix:");
        for (int i = 0; i < r1; i++) 
        {
            for (int j = 0; j < c2; j++) 
            {
                System.out.print(c[i][j] + "\t");
            }
            System.out.println();
        }
    }
}

public class Q2
{
    public static void main(String[] args) 
    {
        Matrix m = new Matrix();
        m.accept();
        m.multiply();
        m.display();
    }
}
