//Write a java program to merge two files alternatively into third 

/*
Enter first file name: file1.txt
Enter second file name: file2.txt
Enter output file name: mergedfile.txt
Files merged alternately into mergedfile.txt
 */

import java.io.*;
import java.util.*;

class FileMerger 
{
    public void mergeAlternate(String file1, String file2, String file3) 
    {
        try (
            BufferedReader br1 = new BufferedReader(new FileReader(file1));
            BufferedReader br2 = new BufferedReader(new FileReader(file2));
            BufferedWriter bw = new BufferedWriter(new FileWriter(file3))
        ) {
            String line1, line2;

            while (true) 
            {
                line1 = br1.readLine();
                line2 = br2.readLine();

                if (line1 == null && line2 == null)
                    break;

                if (line1 != null)
                    bw.write(line1 + "\n");
                if (line2 != null)
                    bw.write(line2 + "\n");
            }

            System.out.println("Files merged alternately into " + file3);
        } catch (IOException e) 
        {
            System.out.println("Error: " + e.getMessage());
        }
    }
}

public class Q4
{
    public static void main(String[] args) 
    {
        Scanner sc = new Scanner(System.in);
        System.out.print("Enter first file name: ");
        String file1 = sc.nextLine();

        System.out.print("Enter second file name: ");
        String file2 = sc.nextLine();

        System.out.print("Enter output file name: ");
        String file3 = sc.nextLine();

        FileMerger fm = new FileMerger();
        fm.mergeAlternate(file1, file2, file3);
    }
}
