//////////////////////////////////////////////////////////////////////
//
//  File name :     Program14_Deserialization.java
//  Description :   Used to perform deserialization
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.*;

class Program14_Deserialization
{
    public static void main(String args[])
    {
        try
        {
            FileInputStream fin = new FileInputStream("Student.ser");
            ObjectInputStream oobj = new ObjectInputStream(fin);

            Student sobj = (Student)oobj.readObject();

            System.out.println("Roll No: " + sobj.iRollNo);
            System.out.println("Name: " + sobj.strName);

            oobj.close();
            fin.close();
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
