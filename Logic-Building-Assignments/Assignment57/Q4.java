//Equilirium index of an array
//Equilibrium index of an array is an index such that sum of elements at lower indexes is equal to the sum of elements at higher indexes.For example, in array A:

/*
 * A[0] = -7, A[1] = 1 , A[2] = 5 , A[3] = 2 , A[4] = -4, A[5] = 3, A[6] = 0
 * 
 * 3 is an Equilibrium index,because:
 * A[0]+A[1]+A[2]+  =  A[4]+A[5]+A[6]
 * 
 * 6 is also an Equilibrium index, because sum of zero elemennts is zero i.e
 * A[0]+A[1]+A[2]+A[3]+A[4]+A[5] = 0
 * 
 * 7 is not an euuilibrium index,because it is not a valid index of array A
 * 
 * Write a function int equilibrium(int[] arr, int n); that given a sequence arr[] of size n,returns an equilibrium index(if any) or -1 if no equilibrium indexes exist.
*/

// Equilibrium index of an array
// Time Complexity: O(n)
// Space Complexity: O(1)



/*Enter number of elements : 
7
Enter elements : 
-7
1
5
2
-4
3
0
Equilibrium Index: 3 */

import java.util.*;

class Q4
{
    public static int equilibrium(int[] arr, int n)
    {
        int totalSum = 0;
        for (int i = 0; i < n; i++)
        {
            totalSum += arr[i];
        }

        int leftSum = 0;

        for (int i = 0; i < n; i++)
        {
            totalSum -= arr[i]; // totalSum now acts as rightSum

            if (leftSum == totalSum)
            {
                return i; // found equilibrium index
            }

            leftSum += arr[i];
        }

        return -1; // no equilibrium index found
    }

    public static void main(String args[])
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter number of elements : ");
        int n = sobj.nextInt();

        int arr[] = new int[n];
        System.out.println("Enter elements : ");
        for (int i = 0; i < n; i++)
        {
            arr[i] = sobj.nextInt();
        }

        int index = equilibrium(arr, n);

        if (index != -1)
        {
            System.out.println("Equilibrium Index: " + index);
        }
        else
        {
            System.out.println("No Equilibrium Index found");
        }
    }
}
