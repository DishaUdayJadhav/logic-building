//Accept N numbers from user and display summation of digits of each number.
//Input :   N : 6
//          Elements: 8225  665  3  76  953  858
//Output : 17  17  3  13  17  21

#include <stdio.h>
#include <stdlib.h>

int SumDigits(int num)
{
    int sum = 0;
    if (num < 0) num = -num;   
    while (num != 0)
    {
        sum += num % 10;
        num /= 10;
    }
    return sum;
}

int main(void)
{
    int N, i;

    printf("Enter number of elements: ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Invalid size\n");
        return 1;
    }

    int *arr = (int *)malloc((size_t)N * sizeof(*arr));
    if (!arr) {
        printf("Memory allocation failed\n");
        return 1;
    }

    printf("Enter %d elements:\n", N);
    for (i = 0; i < N; i++)
        scanf("%d", &arr[i]);

    printf("Output : ");
    for (i = 0; i < N; i++) {
        printf("%d", SumDigits(arr[i]));
        if (i < N - 1) printf(" ");
    }
    printf("\n");

    free(arr);
    return 0;
}
