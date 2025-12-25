//////////////////////////////////////////////////////////////////////
//
//  File name :     Program02_WriteFile.java
//  Description :   Used to write data into file
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.FileWriter;

class Program02_WriteFile
{
    public static void main(String args[])
    {
        try
        {
            FileWriter fobj = new FileWriter("Demo.txt");

            fobj.write("Hello Java File Handling\n");
            fobj.write("This is write operation");

            fobj.close();
            System.out.println("Data written successfully");
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
