//Accept number of rows and number of columns from user and display below pattern
//Input : 4   4
/*output :         

*   *   *   #
*   *   #   @
*   #   @   @
#   @   @   @

*/
#include<stdio.h>
#include <stdio.h>


void Display(int iRow, int iCol)
{
    int i = 0, j = 0;

    if(iRow != iCol)
    {
        printf("Invalid input. Rows and columns must be equal.\n");
        return;
    }

    for(i = 0; i < iRow; i++)
    {
        for(j = 0; j < iCol; j++)
        {
            if(i + j == iRow - 1)
            {
                printf("#\t");
            }
            else if(i + j > iRow - 1)
            {
                printf("@\t");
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