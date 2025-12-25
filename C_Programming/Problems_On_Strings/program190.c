#include<stdio.h>
//Same output with new part
int CharFrequency(char *str,char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if ( (ch >= 'A') && (ch <= 'Z') )               //Capital cheking
        {
            if( (*str == ch) || (*str == ch + 32) )
            {
                iCount++;
            }

        } 

        else if( (ch >= 'a') && (ch <= 'z') )           //Small Checking
        {
            if( (*str == ch) || (*str == ch - 32))
            {
            
             iCount++;
            
            }
           
        }
        else                                            //Other(Special Symbols or Digits)
        {
            if ((*str == ch) || (*str == ch + 0) )         //New part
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