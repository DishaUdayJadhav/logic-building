////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program163.java
//  Descreption :   Used to Check if a Number entered By User is Divisible by 5 or not 
//  Author :        Disha Uday Jadhav
//  Date :          26/05/2025
//
/////////////////////////////////////////////////////////////////////////////////////// 
    

import java.util.Scanner;

class Number
{
    public boolean Display(int iNo)
    {

        if( ( iNo % 5 ) == 0)
        {
            return true;
        }
        else
        {
            return false;
        }

    }
}
class program163
{

    public static void main(String A[])
    {
        int iValue = 0 ;
        boolean bRet = false;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Frequency:");
        iValue = sobj.nextInt();

        Number nobj = new Number();
        bRet =nobj.Display(iValue);

        if(bRet == true)
        {
            System.out.println(iValue+" "+"is Divisible by 5");
        }
        else
        {
          System.out.println(iValue+" "+"is NOT  Divisible by 5");
        }

    }

}
