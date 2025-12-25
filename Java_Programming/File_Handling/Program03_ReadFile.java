//////////////////////////////////////////////////////////////////////
//
//  File name :     Program03_ReadFile.java
//  Description :   Used to read data from file
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.FileReader;

class Program03_ReadFile
{
    public static void main(String args[])
    {
        try
        {
            FileReader fobj = new FileReader("Demo.txt");

            int iChar = 0;
            while((iChar = fobj.read()) != -1)
            {
                System.out.print((char)iChar);
            }

            fobj.close();
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
