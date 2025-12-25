//Accept number of rows and number of columns from user and display below pattern
//Input : 6   6
/*output :         

*   *   *   *   *   *
*   #   #   #   *   *
*   #   #   *   $   *
*   #   *   $   $   *
*   *   $   $   $   *
*   *   *   *   *   *

*/
#include<stdio.h>
#include <stdio.h>


void Display(int iRow, int iCol)
{
    int i = 0, j = 0;

    if(iRow != iCol)
    {
        printf("Rows and columns must be equal.\n");
        return;
    }

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(i == 0 || i == iRow - 1 || j == 0 || j == iCol - 1)
            {
                printf("*\t");
            }
            else if(j < iRow - 1 - i)
            {
                printf("#\t");
            }
            else if(j > iRow - 1 - i)
            {
                printf("$\t");
            }
            else // j == iRow - 1 - i (diagonal from top-right to bottom-left)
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