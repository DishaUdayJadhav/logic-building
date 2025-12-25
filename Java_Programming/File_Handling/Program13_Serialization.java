//////////////////////////////////////////////////////////////////////
//
//  File name :     Program13_Serialization.java
//  Description :   Used to perform serialization
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.*;

class Student implements Serializable
{
    int iRollNo;
    String strName;

    Student(int iRollNo, String strName)
    {
        this.iRollNo = iRollNo;
        this.strName = strName;
    }
}

class Program13_Serialization
{
    public static void main(String args[])
    {
        try
        {
            Student sobj = new Student(1, "Disha");

            FileOutputStream fout = new FileOutputStream("Student.ser");
            ObjectOutputStream oobj = new ObjectOutputStream(fout);

            oobj.writeObject(sobj);

            oobj.close();
            fout.close();

            System.out.println("Object serialized successfully");
        }
        catch(Exception e)
        {
            System.out.println("Exception occurred");
        }
    }
}
