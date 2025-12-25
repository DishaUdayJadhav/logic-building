//Write a java program to count the number of characters in a file


//Write a java program to count the number of characters in a file

import java.io.*;

class Q5
{
    public static void main(String[] args)
    {
        BufferedReader br = null;
        int count = 0;

        try
        {
            BufferedReader reader = new BufferedReader(new InputStreamReader(System.in));
            System.out.print("Enter file name: ");
            String filename = reader.readLine();

            File file = new File(filename);

            if(!file.exists())
            {
                System.out.println("File does not exist.");
                return;
            }

            FileReader fr = new FileReader(file);

            int ch;
            while((ch = fr.read()) != -1)
            {
                count++;
            }

            fr.close();
            System.out.println("Total number of characters in the file: " + count);
        }
        catch(IOException e)
        {
            System.out.println("Error: " + e.getMessage());
        }
    }
}
