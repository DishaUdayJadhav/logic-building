//////////////////////////////////////////////////////////////////////
//
//  File name :     Program06_FileInfo.java
//  Description :   Used to display file information
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program06_FileInfo
{
    public static void main(String args[])
    {
        File fobj = new File("Demo.txt");

        if(fobj.exists())
        {
            System.out.println("File Name: " + fobj.getName());
            System.out.println("Absolute Path: " + fobj.getAbsolutePath());
            System.out.println("File Size: " + fobj.length());
            System.out.println("Readable: " + fobj.canRead());
            System.out.println("Writable: " + fobj.canWrite());
        }
        else
        {
            System.out.println("File does not exist");
        }
    }
}
