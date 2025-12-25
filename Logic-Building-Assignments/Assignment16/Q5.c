//Accept number of rows and number of columns from user and display below pattern
//Input : 4   4
/*output :         1    2   3   4
                        2   3   4
                            3   4
                                4
*/
#include<stdio.h>
#include <stdio.h>


void Display(int iRow, int iCol)
{
    for(int i = 1; i <= iRow && i <= iCol; i++)
    {
        for(int j = 1; j < i; j++)
        {
            printf("\t");
        }

        for(int j = i; j <= iCol; j++)
        {
            printf("%d\t", j);
        }

        printf("\n");
    }
}


int main()
{
    int iValue1 = 0, iValue2 = 0;

    printf("Enter number of rows:");
    scanf("%d",&iValue1);

    printf("Enter number of columns:");
    scanf("%d",&iValue2);

    Display(iValue1,iValue2);

    return 0;
}