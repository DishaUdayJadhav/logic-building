//Write a java program to read and add two distances using class

/*
 * In this java program, we will read two distances in feet and inches and find thier sum , here program is implementing using class and objects concept.
 * 
 * Given program is used to read two distances(in feet and inches) and print their sum in feet and inches,note that if total inches are more than 12 then it would be consider as 1 feet.
 * 
 * Example:
 * 
 Input  :  
 Enter first distance:
 Enter feet  : 20
 Enter inches : 10
 Enter second distance:
 Enter feet: 20
 Enter inches : 10
 * 
Output:
 Sum of distances is:
 41 feet 8 inches
 
 */

 import java.util.*;

class Distance
{
    private int feet;
    private int inches;

    public void Accept()
    {
        Scanner sobj = new Scanner(System.in);
        System.out.print("Enter feet: ");
        feet = sobj.nextInt();
        System.out.print("Enter inches: ");
        inches = sobj.nextInt();
    }

    public void Display()
    {
        System.out.println(feet + " feet " + inches + " inches");
    }

    public Distance AddDistance(Distance d2)
    {
        Distance temp = new Distance();
        temp.feet = this.feet + d2.feet;
        temp.inches = this.inches + d2.inches;

        // Convert inches to feet if >= 12
        if(temp.inches >= 12)
        {
            temp.feet += temp.inches / 12;
            temp.inches = temp.inches % 12;
        }

        return temp;
    }
}

class Q4
{
    public static void main(String args[])
    {
        Distance d1 = new Distance();
        Distance d2 = new Distance();

        System.out.println("Enter first distance:");
        d1.Accept();

        System.out.println("Enter second distance:");
        d2.Accept();

        Distance sum = d1.AddDistance(d2);

        System.out.println("\nSum of distances is:");
        sum.Display();
    }
}
