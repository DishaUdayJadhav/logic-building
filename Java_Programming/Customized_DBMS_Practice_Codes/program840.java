import java.util.*;
import java.io.*;

//Serialization option 
//Reading data from the file

class Employee implements Serializable  
{
    public int EmpID;
    public String EmpName;
    public int EmpAge;
    public String EmpAddress;
    public int EmpSalary;
    
    private static int Counter;

    static
    {
        Counter = 1;
    }

    public Employee( String b , int c , String d , int e)
    {
        
        this.EmpID = Counter++;
        this.EmpName = b;
        this.EmpAge = c;
        this.EmpAddress = d;
        this.EmpSalary = e;
    }

    public void DisplayInformation()
    {
        System.out.println(" Id :"+this.EmpID+"   Name :"+this.EmpName+"   Age :"+this.EmpAge+"   Address :"+this.EmpAddress+"   Salary :"+this.EmpSalary);
    }

    public String toString()
    {
        return " Id :"+this.EmpID+"     Name :"+this.EmpName+"     Age :"+this.EmpAge+"     Address :"+this.EmpAddress+"     Salary :"+this.EmpSalary;
    }
}




class MarvellousDBMS implements Serializable
{
    private LinkedList <Employee> Table;

    public MarvellousDBMS()
    {
        System.out.println("Marvellous DBMS started successfully...");
        Table = new LinkedList<>();
    }
}




class program840
{
    public static void main(String A[]) throws Exception
    {
        MarvellousDBMS mobj =  new MarvellousDBMS();
        

    }    
}
