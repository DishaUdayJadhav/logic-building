#include<stdio.h>
//will generate wrong input but kept this code for understanding(if refered in ASCII Table if you give output R it will add +32 and also count didgt 2)
/*Enter String:
deRm2dfr
Enter character :
R
R Occurs 3 Times
*/

//Case insensitive
int CharFrequency(char *str,char ch)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if( (*str == ch) || (*str == ch + 32) || (*str == ch - 32))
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