//////////////////////////////////////////////////////////////////////
//
//  File name :     Program09_ReadUsingBufferedReader.java
//  Description :   Used to read file using BufferedReader
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.*;

class Program09_ReadUsingBufferedReader
{
    public static void main(String args[])
    {
        try
        {
            FileReader fobj = new FileReader("Demo.txt");
            BufferedReader bobj = new BufferedReader(fobj);

            String strLine = null;

            while((strLine = bobj.readLine()) != null)
            {
                System.out.println(strLine);
            }

            bobj.close();
            fobj.close();
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
