//Write a program which accept string from user and accept one character. Return index of last Occurence of that character.
//Input : "Marvellous Multi OS"
//Chracter "M"
//Output : 11

#include <stdio.h>

int LastOccurence(char str[], char ch)
{
    int i = 0, lastIndex = -1;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            lastIndex = i;   
        }
        i++;
    }
    return lastIndex;   
}

int main()
{
    char str[100];
    char ch;
    int iRet = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);   

    getchar();  

    printf("Enter character to find: ");
    scanf("%c", &ch);

    iRet = LastOccurence(str, ch);

    if(iRet == -1)
    {
        printf("Character not found\n");
    }
    else
    {
        printf("Last occurrence of '%c' is at index : %d\n", ch, iRet);
    }

    return 0;
}
