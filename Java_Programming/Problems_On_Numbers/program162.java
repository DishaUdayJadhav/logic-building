/////////////////////////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program162.java
//  Descreption :   Used to Display " Sum of Numbers" with  a Frequency entered By User,using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          04/05/2025
//
/////////////////////////////////////////////////////////////////////////////////////////////////////////

import java.util.Scanner;

class Number
{
    public int Display(int iNo)
    {

        int iCnt = 0 , iSum = 0 ;

        for (iCnt = iNo ; iCnt >= 1 ; iCnt --)
        {
            iSum = iSum + iCnt;
        }

        return iSum;
    }
}
class program162
{

    public static void main(String A[])
    {
        int iValue = 0 , iRet = 0;

        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter Frequency:");
        iValue = sobj.nextInt();

        Number nobj = new Number();
        iRet =nobj.Display(iValue);

        System.out.println("Sum is :"+iRet);

    }

}