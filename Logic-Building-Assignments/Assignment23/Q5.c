//Accept Character from user and check whether it is special symbol or not( !  ,@  ,#  ,$  ,%  ,^  ,&  , *).
//Input  :  A
//Output : Decimal   65
//         Octal     0101
//         HexaDecimal  0X41


#include<stdio.h>

void Display(char ch)
{
    printf("%c\n",ch);

    printf("Decimal : %d\n",ch);

    printf("Octal : %o\n",ch);

    printf("Hexadecimal : %X\n",ch);
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : \n");
    scanf("%c",&cValue);

    Display(cValue);

    return 0;
}