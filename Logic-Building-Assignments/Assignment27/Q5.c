//Write a program which accept 2 String from user and concat second string  after first string(Implement strcat() function).
//Input : "Marvellous Infosystems"
//        " Logic Building"   
//Output : "Marvellous Infosystems Logic Building"

#include <stdio.h>

void StrCat(char str1[], char str2[])
{
    int i = 0, j = 0;

    // Move to the end of str1
    while(str1[i] != '\0')
    {
        i++;
    }

    // Copy str2 into str1
    while(str2[j] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }

    str1[i] = '\0';   // Null terminate the result
}

int main()
{
    char str1[200];   // make sure it has enough space
    char str2[100];

    printf("Enter first string: ");
    scanf("%[^\n]", str1);   // input with spaces

    getchar(); // clear buffer

    printf("Enter second string: ");
    scanf("%[^\n]", str2);

    StrCat(str1, str2);

    printf("Concatenated string: %s\n", str1);

    return 0;
}
