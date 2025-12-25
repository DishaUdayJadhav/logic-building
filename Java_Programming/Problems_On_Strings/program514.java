//
/*

Enter string :
demo abcd xyz pabc              //aahe tashi string diliye kahi chnage kela nhi because it fails

 */
import java.util.*;

class program514
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        str.replaceAll("ab", "x");          //he work nhi hote karan aapn stroing la assign nhi keli value

        System.out.println("Updated string :"+str);

        

    }

}
