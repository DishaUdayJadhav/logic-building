//Accept character from user and Display number of characters
//Mostly prefer not to use because its inbuilt
#include <stdio.h>
#include<string.h>

int main()
{
    char Arr[50] = {'\0'};
    int iRet = 0;

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
    iRet = strlen(Arr);
    printf("Count is %d",iRet);

    return 0;
}