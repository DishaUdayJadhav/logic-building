//Write a program which accept one number from user and toggle 7th  and 10th bit of that number .Return modified number.
//Input  : 137
//Output : 713

#include <stdio.h>

int ToggleBits(int num) 
{
    // Create mask for 7th and 10th bit
    int mask = (1 << 6) | (1 << 9);

    // Toggle bits using XOR
    return num ^ mask;
}

int main() 
{
    int value, result;
    
    printf("Enter number: ");
    scanf("%d", &value);
    
    result = ToggleBits(value);
    
    printf("Modified number: %d\n", result);
    
    return 0;
}
