///////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program159.java
//  Descreption :   Used to Display "Hello" at a particular frequency given by user, Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          26/05/2025
//
///////////////////////////////////////////////////////////////////////////////////////////////////
import java.util.Scanner;

class Number
{
    public void Display(int iNo)
    {
        int iCnt = 0;

        for(iCnt = 1; iCnt <= iNo ;iCnt ++)
        {
            System.out.println("Hello");
        }
    }

}
class program159
{
    public static void main(String A[])
    {

        int iValue = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Frequency:\n");
        iValue = sobj.nextInt();

        Number nobj = new Number();
        nobj.Display(iValue);
        
    }
}