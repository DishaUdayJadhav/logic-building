//////////////////////////////////////////////////////////////////////////////////////
//
//  File name :     program38.c
//  Descreption :   Used to Display  "Sum of Factors" ,of a  Number  entered By User 
//  Author :        Disha Uday Jadhav
//  Date :          11/05/2025
//
/////////////////////////////////////////////////////////////////////////////////////
#include<stdio.h>

int SumFactors(int iNo)
{
    int iCnt = 0, iSum = 0;


    if(iNo < 0)
    {
        iNo = -iNo;   //Updator 
    }
    for(iCnt = 1; iCnt <= (iNo/2) ; iCnt++)
    {
        
        if( ((iNo % iCnt) == 0)  )
        {
            
            iSum = iSum + iCnt;

        }
      }
        return iSum;
}


int main()
{
    int iValue = 0;
    int iRet = 0;

    printf("Enter number:\n");
    scanf("%d",&iValue);

    iRet = SumFactors(iValue);

    printf("Addition is %d ",iRet);

    return 0;
}