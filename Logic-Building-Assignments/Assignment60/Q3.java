//Write a java program which print Fibonaci series.

/*
Enter number of terms: 10
Fibonacci Series: 0 1 1 2 3 5 8 13 21 34
*/
import java.util.Scanner;

class Fibonacci 
{
    public void printSeries(int n) 
    {
        int a = 0, b = 1, c;

        System.out.print("Fibonacci Series: ");
        for (int i = 1; i <= n; i++) 
        {
            System.out.print(a + " ");
            c = a + b;
            a = b;
            b = c;
        }
    }
}

public class Q3
{
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter number of terms: ");
        int n = sc.nextInt();

        Fibonacci f = new Fibonacci();
        f.printSeries(n);
    }
}
