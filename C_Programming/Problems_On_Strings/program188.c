#include<stdio.h>
//we have to reduce "number of times CHECKING" not "number of times"
//Time complexity is  still N but Too many times Cheking
//###########Correct output now=>

/*Enter String:
deRm2dfr
Enter character :
R
R Occurs 2 Times
*/

//#########Incorrect in terms of Special symbols and others
/*
Enter String:
Demo@23@re
Enter character :
@
@ Occurs 0 Times
*/
int CharFrequency(char *str,char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if ( (ch >= 'A') && (ch <= 'Z') )     
        {
            if( (*str == ch) || (*str == ch + 32) )
            {
                iCount++;
            }

        } 

        else if( (ch >= 'a') && (ch <= 'z') )
        {
            if( (*str == ch) || (*str == ch - 32))
            {
            
             iCount++;
            
            }
           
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