//Write a program which accept string from user and accept one character. Return index of first Occurence of that character.
//Input : "Marvellous Multi OS"
//Chracter " M "
//Output : 0


#include <stdio.h>

int FirstOccurence(char str[], char ch)
{
    int i = 0;

    while(str[i] != '\0')
    {
        if(str[i] == ch)
        {
            return i;   // return index when found
        }
        i++;
    }
    return -1;  // if character not found
}

int main()
{
    char str[100];
    char ch;
    int iRet = 0;

    printf("Enter a string: ");
    scanf("%[^\n]", str);   // accepts string with spaces

    getchar();   // clear newline from buffer

    printf("Enter character to find: ");
    scanf("%c", &ch);

    iRet = FirstOccurence(str, ch);

    if(iRet == -1)
    {
        printf("Character not found\n");
    }
    else
    {
        printf("First occurrence of '%c' is at index : %d\n", ch, iRet);
    }

    return 0;
}
