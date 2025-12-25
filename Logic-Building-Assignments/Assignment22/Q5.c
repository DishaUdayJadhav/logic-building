//Accept Division of students from user and depends on the division display exam timing. There are 4 divisions in school as A<B<C<D. Exam of division A at 7 am, B at 8:30 am , C at 9:20 am, D at 10:30 am.(Application should not be case insensitive)
//Input :   C
//Output : Your exam at 9:20 AM
//Input  : d
//Output : Your exam at 10:30 AM

#include<stdio.h>

void DisplaySchedule(char ch)
{
    if((ch == 'A') || (ch == 'a'))
    {
        printf("Your exam is at 7 AM");
    } 
    else if((ch == 'B') || (ch == 'b'))
    {
        printf("Your exam is at 8.30 AM");
    }
    else if((ch == 'C') || (ch == 'c'))
    {
        printf("Your exam is at 9.20 AM");
    }
    else if((ch == 'D') || (ch == 'd'))
    {
        printf("Your exam is at 10.30 AM");
    }
}

int main()
{
    char cValue = '\0';

    printf("Enter the character : \n");
    scanf("%c",&cValue);

    DisplaySchedule(cValue);

    return 0;
}