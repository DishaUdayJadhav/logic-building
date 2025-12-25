#include <stdio.h>
// ha sudhdha chicchch aahe karan i ha auto storage wala aahe, value punha 0 hotiye
void Display()
{
    int i =0;
    
    printf("Jay Ganesh...:%d\n",i);

    i++;

    Display();
}

int main()
{

    Display();

    return 0;
}