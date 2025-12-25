//////////////////////////////////////////////////////////////////////
//
//  File name :     program158.java
//  Descreption :   Used to Display Numbers From 1 to 5 Using For Loop
//  Author :        Disha Uday Jadhav
//  Date :          26/05/2025
//
//////////////////////////////////////////////////////////////////////
import java.util.Scanner;

class Number
{
     public void Display()
    {
        int iCnt = 0;

        for(iCnt = 1; iCnt <= 5; iCnt++)
         {
             System.out.println(iCnt);
         }        
    }
}
class program158
{
    public static void main(String A[])
    {
    

        Number nobj = new Number();

        nobj.Display();
    
    }
 }