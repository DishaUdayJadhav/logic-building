import java.util.*;

//There is one amphetheatre , it contins multiple rows in in to seat .that ampethetare's capacity is 100 seats.there are some males and females, after the evnent has started the manager told that all females should seat at right side and male at left side.
//segregation problem statement
// Male : 1
//Female : 0
//Input : 0  1  0  0  1  0  1  0
//Output: 0  0  0  0  0  1  1  1

//problem solved with less time complexity
//Final
//O(N)

class program798
{
    
    public static void main(String A[])
    {
        Scanner sobj = new Scanner(System.in);

        int Arr[] = {0 ,1 ,0 ,0 ,1 ,0 ,1 ,0};

        int iStart = 0;
        int iEnd = Arr.length-1;

        while(iStart < iEnd)
        {
            if(Arr[iStart] == 0)
            {
                iStart++;
            }
            else if(Arr[iEnd] == 1)
            {
                iEnd--;
            }
            else
            {
                Arr[iStart] = 0;
                Arr[iEnd] = 1;
                iStart++;
                iEnd--;
            }
        }

        System.out.println("Segregated Array is : ");

        for( int i = 0 ; i < Arr.length; i++)
        {
            System.out.print(Arr[i]+"\t");
        }

        System.out.println();
    }    
}
