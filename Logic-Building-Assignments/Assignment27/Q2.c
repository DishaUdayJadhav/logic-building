//Write a program which accept String from user and copy  the contents of that String into another String.(Implement strncpy() function)
//Input : "Marvellous Multi OS"
//         10
//Output : "Marvellous"

#include<stdio.h>

void StrNCpyX(char *src, char *dest, int iCnt)
{
    if((src == NULL) || (dest == NULL))
    {
        printf("Invalid input");
    }

    while((*src != '\0') && (iCnt != 0))
    {
        *dest = *src;
        src++;
        dest++;
        iCnt--;
    }
    *dest = '\0';

}

int main()
{
    char arr[30] = "Marvellous Multi OS";
    char brr[30];

    printf("%s\n",arr);

    StrNCpyX(arr,brr,10);
    
    printf("%s",brr);

    return 0;
}


