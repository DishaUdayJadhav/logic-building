// write a program which accept matrix from user and return addition of diagonal elements.
/*Input   : 3  2  5  9
            4  3  2  2
            8  4  1  5
            3  9  7  5
*/
//Outpput : 12
import java.util.*;

class Matrix {
    private int Arr[][];

    public Matrix(int A, int B) {
        Arr = new int[A][B];
    }

    public void Accept() {
        System.out.println("Please enter the elements of the matrix : ");

        Scanner sobj = new Scanner(System.in);

        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                Arr[i][j] = sobj.nextInt();
            }
        }
    }

    public void Display() {
        System.out.println("Elements of the matrix are : ");

        int i = 0, j = 0;

        for (i = 0; i < Arr.length; i++) {
            for (j = 0; j < Arr[i].length; j++) {
                System.out.print(Arr[i][j] + "\t");
            }
            System.out.println();
        }
    }

    public int AddDiagonal() {
        int iSum = 0;
        int n = Arr.length;

        for (int i = 0; i < n; i++) {

            iSum += Arr[i][i];

            if (i != (n - i - 1)) {
                iSum += Arr[i][n - i - 1];
            }
        }
        return iSum;
    }

}

class Q1 {
    public static void main(String A[]) {
        Scanner sobj = new Scanner(System.in);
        int iRet = 0;

        System.out.println("Enter number of rows : ");
        int iRow = sobj.nextInt();

        System.out.println("Enter number of columns : ");
        int iCol = sobj.nextInt();

        Matrix mobj = new Matrix(iRow, iCol);

        mobj.Accept();

        mobj.Display();

        iRet = mobj.AddDiagonal();

        System.out.println("Addition is : " + iRet);
    }
}