//////////////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program161.java
//  Descreption :   Used to Display "Numbers" with  a Frequency entered By User,using For Loop(Decrement Operator)
//  Author :        Disha Uday Jadhav
//  Date :          26/05/2025
//
//////////////////////////////////////////////////////////////////////////////////////////////////////////////////

import java.util.Scanner;

class Number
{
    public void Display(int iNo)
    {

        int iCnt = 0;

        for (iCnt = iNo ; iCnt >= 1 ; iCnt --)
        {
            System.out.println(iCnt);
        }

    }
}
class program161
{

    public static void main(String A[])
    {
        int iValue = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Frequency:");
        iValue = sobj.nextInt();

        Number nobj = new Number();
        nobj.Display(iValue);

    }

}