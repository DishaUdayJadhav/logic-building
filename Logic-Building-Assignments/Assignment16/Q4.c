//Accept number of rows and number of columns from user and display below pattern
//Input : 6   6
/*output : $       *      *        *       *       *
                   *      *                        *
                   *               *               *
                   *                       *       *
                   *       *       *       *       *
*/
#include<stdio.h>
#include <stdio.h>


void Display(int iRow, int iCol)
{
    if (iRow != 6 || iCol != 6)
    {
        printf("This pattern is only for 6x6 input.\n");
        return;
    }

    for (int i = 1; i <= iRow; i++)
    {
        for (int j = 1; j <= iCol; j++)
        {
            if (i == 1 && j == 1)
            {
                printf("$\t");
            }
            else if (i == 2 && (j == 4 || j == 5))
            {
                printf("\t");  // space
            }
            else if (i == 3 && (j == 2 || j == 4 || j == 6))
            {
                printf("\t");  // space
            }
            else if (i == 4 && (j == 2 || j == 3 || j == 5))
            {
                printf("\t");  // space
            }
            else if (i == 5 && j == 6)
            {
                printf("\t");  // space
            }
            else
            {
                printf("*\t");
            }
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