#include <stdio.h>

void printFibonacci(int n)
{
    int first = 0, second = 1, next, i;

    for (i = 1; i <= n; i++) {
        printf("%d ", first);
        next = first + second;
        first = second;
        second = next;
    }
    printf("\n");
}

int main(void)
{
    printf("First 5 Fibonacci numbers:\n");
    printFibonacci(5);

    printf("First 10 Fibonacci numbers:\n");
    printFibonacci(10);

    printf("First 15 Fibonacci numbers:\n");
    printFibonacci(15);

    return 0;
}