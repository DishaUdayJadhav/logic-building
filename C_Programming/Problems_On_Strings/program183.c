#include<stdio.h>
//Problem due to Buffer Cleanup solved in next program 184.c


int main()
{
    char Arr[50] = {'\0'};
    char cValue = '\0';


    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

    printf("Enter character :\n");
    scanf("%c",&cValue);

  


    return 0;
}