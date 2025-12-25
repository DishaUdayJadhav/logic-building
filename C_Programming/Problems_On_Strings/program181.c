//Important Question(same but using expression not 32)
//Input : DISHA
//output : disha


#include <stdio.h>
void strlwrX(char *str)
{

    while(*str != '\0')
    {
       if ( (*str >= 'A') && (*str <= 'Z') )
       {
            *str = *str + ('a' - 'A');
       }
        
        str++;
    }

}

int main()
{
    char Arr[50] = {'\0'};
    

    printf("Enter String:\n");
    scanf("%[^'\n']s", Arr); 

   
    strlwrX(Arr);
    printf("Updated String : %s\n",Arr);
    
    return 0;
}