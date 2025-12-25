//////////////////////////////////////////////////////////////////////
//
//  File name :     Program01_CreateFile.java
//  Description :   Used to create a file in Java
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program01_CreateFile
{
    public static void main(String args[])
    {
        try
        {
            File fobj = new File("Demo.txt");

            if(fobj.createNewFile())
            {
                System.out.println("File created successfully");
            }
            else
            {
                System.out.println("File already exists");
            }
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
