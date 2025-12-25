#include<stdio.h>
//Perfect code with few times condition checking outside while loop
/*

Enter String:
HelLlo@11@21
Enter character :
l
l Occurs 3 Times

PS C:\Users\Dell\OneDrive\Desktop\LB\C_Programming\Problems_On_Strings> ./myexe.exe
Enter String:
HelLlo@11@21
Enter character :
l
l Occurs 3 Times

PS C:\Users\Dell\OneDrive\Desktop\LB\C_Programming\Problems_On_Strings> ./myexe.exe
Enter String:
HelLlo@11@21
Enter character :
@
@ Occurs 2 Times

PS C:\Users\Dell\OneDrive\Desktop\LB\C_Programming\Problems_On_Strings> ./myexe.exe
Enter String:
HelLlo@11@21
Enter character :
a
a Occurs 0 Times



*/
int CharFrequency(char *str,char ch)
{
    int iCount = 0;
    int iDisplacement = 0;

    if( (ch >= 'A') && (ch <= 'Z') )     //Capital cheking
    {
        iDisplacement = 32;
    }
    else if( (ch >= 'a') && (ch <= 'z') )    //Small Checking
    {
        iDisplacement = -32;
    }
    else                                     //Other(Special Symbols or Digits)
    {
        iDisplacement = 0;
    }

    while(*str != '\0')
    {
         
        if ( (*str == ch) || (*str == ch + iDisplacement)  )      
        {
                iCount++;
        }
        
        str++;

    }
    return iCount;

}

int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';
    int iRet = 0;


    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

    printf("Enter character :\n");
    scanf(" %c",&cValue);

    iRet = CharFrequency(Arr,cValue);
    printf("%c Occurs %d Times",cValue,iRet);
    
     return 0;
}