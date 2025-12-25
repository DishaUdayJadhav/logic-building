//Accept string from user and Count Words(Not character)
/*

Enter string :                                      //1 test case pass zali
India is my country
Number of words are :4

PS C:\Users\Dell\OneDrive\Desktop\LB\Java_Programming> java program508
Enter string :                                     //2 nd test case pass zali
    India is my country
Number of words are :4

PS C:\Users\Dell\OneDrive\Desktop\LB\Java_Programming> java program508
Enter string :
    India   is my country                           //3 rd case la fatla code....(mdhe white space zaliye)
Number of words are :6

 */
import java.util.*;

class program508 
{
    public static void main(String A[]) 
    {
        Scanner sobj = new Scanner(System.in);

        System.out.println("Enter string :");

        String str = sobj.nextLine();

        str = str.trim();

        char Arr[] = str.toCharArray();

        int iCount = 0 , i = 0;

        for(i = 0; i < Arr.length; i++)
        {
            if(Arr[i] == ' ')
            {
                iCount++;
            }
        }
        System.out.println("Number of words are :"+(iCount + 1));

    }

}
