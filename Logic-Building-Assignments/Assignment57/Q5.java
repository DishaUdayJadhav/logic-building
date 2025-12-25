// Pythagorean Triplet in an array
//Give an array of inetegers, write a fubction that returns true if there is a triplet(a,b,c) that satsisfies a2 + b2 = c2.

/*
 * Example:
 * 
 * Input  : arr[] = { 3, 1, 4, 6 , 5}
 * Output: True
 * There is a Pythagorean triplet(3,4,5).
 * 
 * 
 * Input : arr[] = { 10, 4, 6, 12 ,5}
 * Output : False
 * There is no Pythagorean triplet.
 */


 // Pythagorean Triplet in an Array
import java.util.*;

class Q5
{
    public static boolean checkTriplet(int arr[], int n)
    {
        // Step 1: Square all elements
        for (int i = 0; i < n; i++)
        {
            arr[i] = arr[i] * arr[i];
        }

        // Step 2: Sort the squared array
        Arrays.sort(arr);

        // Step 3: Fix one element (c²) and find a pair (a² + b² = c²)
        for (int i = n - 1; i >= 2; i--)
        {
            int left = 0;
            int right = i - 1;

            while (left < right)
            {
                if (arr[left] + arr[right] == arr[i])
                {
                    return true; // Found a triplet
                }

                if (arr[left] + arr[right] < arr[i])
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }

        return false; // No triplet found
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

        if (checkTriplet(arr, n))
        {
            System.out.println("True — Pythagorean Triplet exists.");
        }
        else
        {
            System.out.println("False — No Pythagorean Triplet found.");
        }
    }
}
