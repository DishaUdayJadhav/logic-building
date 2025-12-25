//////////////////////////////////////////////////////////////////////
//
//  File name :     Program10_WriteUsingBufferedWriter.java
//  Description :   Used to write file using BufferedWriter
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.*;

class Program10_WriteUsingBufferedWriter
{
    public static void main(String args[])
    {
        try
        {
            FileWriter fobj = new FileWriter("BufferedDemo.txt");
            BufferedWriter bobj = new BufferedWriter(fobj);

            bobj.write("Buffered Writer Example");
            bobj.newLine();
            bobj.write("Writing data efficiently");

            bobj.close();
            fobj.close();

            System.out.println("Data written using BufferedWriter");
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
