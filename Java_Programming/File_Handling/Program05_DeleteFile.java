//////////////////////////////////////////////////////////////////////
//
//  File name :     Program05_DeleteFile.java
//  Description :   Used to delete a file
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program05_DeleteFile
{
    public static void main(String args[])
    {
        File fobj = new File("Demo.txt");

        if(fobj.delete())
        {
            System.out.println("File deleted successfully");
        }
        else
        {
            System.out.println("File not found");
        }
    }
}
