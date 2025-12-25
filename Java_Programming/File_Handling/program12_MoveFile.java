//////////////////////////////////////////////////////////////////////
//
//  File name :     Program12_MoveFile.java
//  Description :   Used to move / rename file
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program12_MoveFile
{
    public static void main(String args[])
    {
        File fobj1 = new File("CopyDemo.txt");
        File fobj2 = new File("MovedDemo.txt");

        if(fobj1.renameTo(fobj2))
        {
            System.out.println("File moved / renamed successfully");
        }
        else
        {
            System.out.println("Operation failed");
        }
    }
}
