///////////////////////////////////////////////////////
//
//  File name :     program6.c
//  Descreption :   Used to Accept Percentage And Display class accordingly
//  Author :        Disha Uday Jadhav
//  Date :          28/04/2025
//
///////////////////////////////////////////////////////

/*Algorithm :
    start
        Accept percentage from user
            If percentage is less than 0 and greater than 100
                Display as invalid input 
            If percentage is greater than 0 and less than 35
                Display as fail 
            If percentage is greater than 35 and less than 50
                Display as pass class
            If percentage is greater than 50 and less than 60
                Display as second class
            If percentage is greater than 60 and less than 70
                Display as first class
             If percentage is greater than 70 and less than 100
                Display as first class with distinction


     stop
*/


#include<stdio.h>
void DisplayClass(float fPerc)
{
    if((fPerc < 0.0f) || (fPerc > 100.0f))
    {
        printf("Unable to proceed as input is invalid");
        return;
    }
    
    if((fPerc >= 0.0f) && (fPerc < 35.0f))
    {
        printf("You are FAIL\n");
    }
    else if((fPerc >= 35.0f) && (fPerc < 50.0f))
    {
        printf("PASS CLASS\n");
    }
    else if((fPerc >= 50.0f) && (fPerc < 60.0f))
    {
        printf("SECOND CLASS\n");
    }
    else if((fPerc >= 60.0f) && (fPerc < 70.0f))
    {
        printf("FIRST CLASS\n");
    }
    else if((fPerc >= 70.0f) && (fPerc <= 100.0f))
    {
        printf("FIRST CLASS WITH DISTINCTION\n");
    }


}



int main()
{
    float fValue = 0.0f;

    printf("Please Enter your percentage:");
    scanf("%f",&fValue);

    DisplayClass(fValue);

 return 0;
}