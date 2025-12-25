#include <stdio.h>

int main()
{

    int iValue = 0;

    printf("Enter Number :\n");
    scanf("%d", &iValue);

    printf("Number in Decimal format : %d\n", iValue);
    printf("Number in octal format : %o\n", iValue);
    printf("Number in HexaDemcimal format : %x\n", iValue);

    return 0;
}
