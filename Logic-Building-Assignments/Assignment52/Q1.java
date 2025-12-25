//Write a java program which accept two arrays from user and display contents of each array.
//Input    :  2     9       7       5       2       3
//            9     3       5       5

//output   :  2     9       7       5       2       3
//            9     3       5       5

import java.util.*;

class MyArray {
    public int Arr1[];
    public int Arr2[];

    public MyArray(int iSize1, int iSize2) {
        Arr1 = new int[iSize1];
        Arr2 = new int[iSize2];
    }

    public void Accept() {
        Scanner sobj = new Scanner(System.in);

        int iCnt = 0;

        System.out.println("Enter the elements for first array : ");
        for (iCnt = 0; iCnt < this.Arr1.length; iCnt++) {
            this.Arr1[iCnt] = sobj.nextInt();
        }

        System.out.println("Enter the elements for second array : ");
        for (iCnt = 0; iCnt < this.Arr2.length; iCnt++) {
            this.Arr2[iCnt] = sobj.nextInt();
        }
    }

    public void Display() {
        int iCnt = 0;

        System.out.println("Elements of the first array are : ");
        for (iCnt = 0; iCnt < this.Arr1.length; iCnt++) {
            System.out.print(this.Arr1[iCnt] + "\t");
        }

        System.out.println();

        System.out.println("Elements of the second array are : ");
        for (iCnt = 0; iCnt < this.Arr2.length; iCnt++) {
            System.out.print(this.Arr2[iCnt] + "\t");
        }
    }
}

class Q1 {
    public static void main(String A[]) {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter the number of elements for first array : ");
        int iSize1 = sobj.nextInt();

        System.out.println("Enter the number of elements for second array : ");
        int iSize2 = sobj.nextInt();

        MyArray mobj = new MyArray(iSize1, iSize2);

        mobj.Accept();

        mobj.Display();
    }
}