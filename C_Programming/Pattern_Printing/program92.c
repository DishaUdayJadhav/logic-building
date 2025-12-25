//////////////////////////////////////////////////////////////////////////
//
//  File name :     program92.c
//  Descreption :   Used to Display Following pattern of Numbers
//  Author :        Disha Uday Jadhav
//  Date :          17/05/2025
//
//////////////////////////////////////////////////////////////////////////

//Input : 4   4
/*output :
           1 1 1 1
           2 2 2 2
           3 3 3 3
           4 4 4 4  
*/

#include <stdio.h>
// Its a Iteration
void Display(int iRow , int iCol)
{

    int j = 0 , i = 0;
    
    for(i = 1 ; i <= iRow ; i++)
    {
        for (j = 1; j <= iCol; j++)
        {
            printf("%d\t",i);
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