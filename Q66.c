#include <stdio.h>

unsigned long long factorial(int n)
{
    unsigned long long fact = 1;
    int i;

    for (i = 1; i <= n; i++)
        fact *= i;

    return fact;
}

unsigned long long combination(int n, int r)
{
    return factorial(n) / (factorial(r) * factorial(n - r));
}

int main(void)
{
    int n, r;

    printf("Enter n and r: ");
    scanf("%d %d", &n, &r);

    if (n < 0 || r < 0 || r > n || n > 20) {
        printf("Invalid input. Enter 0 <= r <= n <= 20.\n");
        return 0;
    }

    printf("%dC%d = %llu\n", n, r, combination(n, r));

    return 0;
}