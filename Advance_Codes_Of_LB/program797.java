import java.util.*;

//There is one amphetheatre , it contins multiple rows in in to seat .that ampethetare's capacity is 100 seats.there are some males and females, after the evnent has started the manager told that all females should seat at right side and male at left side.
//segregation problem statement
// Male : 1
//Female : 0
//Input : 0  1  0  0  1  0  1  0
//Output: 0  0  0  0  0  1  1  1

//problem solved with Heavy time complexity

//time complexity O(2N)
//Display krnarya loop chi time complexity nhi keli consider

class program797
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0 ,1 ,0 ,0 ,1 ,0 ,1 ,0};

        int iSum = 0;

        for(int no : Arr)
        {
            iSum += no;
        }

        int i = 0;

        for(i = 0 ; i < Arr.length - iSum; i++)
        {
            Arr[i] = 0;
        }

        for(i = Arr.length - iSum; i < Arr.length; i++)
        {
            Arr[i] = 1;
        }

        System.out.println("Segregated Array is : ");

        for( i = 0 ; i < Arr.length; i++)
        {
            System.out.print(Arr[i]+"\t");
        }

        System.out.println();
    }    
}
