
#include <stdio.h>

void main()
{
    int fib[100], n, i;

    printf("Enter the number of terms: ");
    scanf("%d", &n);

    fib[0] = 0;
    fib[1] = 1;

    for(i = 2; i < n; i++)
    {
        fib[i] = fib[i-1] + fib[i-2];
    }

    printf("Fibonacci series: ");

    for(i = 0; i < n; i++)
    {
        printf("%d ", fib[i]);
    }
}
