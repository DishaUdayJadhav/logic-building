//Write a program which displyas ACII Table.Table contains symbol,Decimal,Heaxadecimal and Octal representation from 0 to 255.


#include <stdio.h>

int main()
{
    int i;

    printf("-----------------------------------------------------\n");
    printf("Decimal\tHex\tOctal\tCharacter\n");
    printf("-----------------------------------------------------\n");

    for(i = 0; i <= 255; i++)
    {
        if(i < 32 || i == 127)  
            printf("%d\t%X\t%o\t(control)\n", i, i, i); // Non-printable ASCII
        else
            printf("%d\t%X\t%o\t%c\n", i, i, i, i); // Printable ASCII
    }

    printf("-----------------------------------------------------\n");

    return 0;
}
