//////////////////////////////////////////////////////////////////////
//
//  File name :     Program08_ListFiles.java
//  Description :   Used to list files from directory
//  Author :        Disha Uday Jadhav
//  Date :          28/05/2025
//
//////////////////////////////////////////////////////////////////////

import java.io.File;

class Program08_ListFiles
{
    public static void main(String args[])
    {
        File fobj = new File("MyFolder");

        String Arr[] = fobj.list();

        if(Arr != null)
        {
            for(int iCnt = 0; iCnt < Arr.length; iCnt++)
            {
                System.out.println(Arr[iCnt]);
            }
        }
        else
        {
            System.out.println("Directory empty or not found");
        }
    }
}
