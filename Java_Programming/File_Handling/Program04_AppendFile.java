//////////////////////////////////////////////////////////////////////
//
//  File name :     Program04_AppendFile.java
//  Description :   Used to append data into file
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.FileWriter;

class Program04_AppendFile
{
    public static void main(String args[])
    {
        try
        {
            FileWriter fobj = new FileWriter("Demo.txt", true);

            fobj.write("\nThis data is appended");

            fobj.close();
            System.out.println("Data appended successfully");
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
