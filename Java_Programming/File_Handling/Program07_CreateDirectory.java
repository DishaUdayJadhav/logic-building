//////////////////////////////////////////////////////////////////////
//
//  File name :     Program07_CreateDirectory.java
//  Description :   Used to create a directory
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program07_CreateDirectory
{
    public static void main(String args[])
    {
        File fobj = new File("MyFolder");

        if(fobj.mkdir())
        {
            System.out.println("Directory created successfully");
        }
        else
        {
            System.out.println("Directory already exists");
        }
    }
}
