#include<stdio.h>
#include<stdbool.h>
//case Sensitive
//With flag
bool CheckCharacter(char *str,char ch)
{
    bool bFlag = false;
    while(*str != '\0')
   { 
        if(*str == ch)
       {
             bFlag = true;
             break;
       }
      
        str++;
   }
    return bFlag;

}

int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';
    bool bRet = false;


    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

    printf("Enter character :\n");
    scanf(" %c",&cValue);

    bRet = CheckCharacter(Arr,cValue);
    
    if(bRet == true)
    {
        printf("%c is present in %s",cValue,Arr);

    }
    else
    {
         printf("%c is  not present in %s",cValue,Arr);
    }

     return 0;
}