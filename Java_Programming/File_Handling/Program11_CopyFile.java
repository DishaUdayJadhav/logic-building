//////////////////////////////////////////////////////////////////////
//
//  File name :     Program11_CopyFile.java
//  Description :   Used to copy one file into another
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.*;

class Program11_CopyFile
{
    public static void main(String args[])
    {
        try
        {
            FileInputStream fin = new FileInputStream("Demo.txt");
            FileOutputStream fout = new FileOutputStream("CopyDemo.txt");

            int iByte = 0;

            while((iByte = fin.read()) != -1)
            {
                fout.write(iByte);
            }

            fin.close();
            fout.close();

            System.out.println("File copied successfully");
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
