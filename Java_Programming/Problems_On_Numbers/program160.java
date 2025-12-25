////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program160.java
//  Descreption :   Used to Display "Numbers" with  a Frequency entered By User,using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          26/05/2025
//
////////////////////////////////////////////////////////////////////////////////////////////
import java.util.Scanner;


class Number
{
    public void Display(int iNo)
    {
        int iCnt = 0;

        for(iCnt = 1 ;iCnt <= iNo ; iCnt++)
        {
            System.out.println(iCnt);
        }
    }
 
}
class program160
{
    public static void main(String[] args) 
    {
        int iValue = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Frequency:\n");
        iValue =sobj.nextInt();

        Number nobj = new Number();
        nobj.Display(iValue);

    }
}