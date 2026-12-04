#include <stdio.h>

int powerInt(int base, int exponent)
{
    int result = 1, i;

    for (i = 0; i < exponent; i++)
        result *= base;

    return result;
}

int isArmstrong(int n)
{
    int temp, digits = 0, sum = 0, digit;

    if (n < 0)
        return 0;

    temp = n;

    do {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    do {
        digit = temp % 10;
        sum += powerInt(digit, digits);
        temp /= 10;
    } while (temp != 0);

    return sum == n;
}

int main(void)
{
    int n;

    printf("Enter a number: ");
    scanf("%d", &n);

    if (isArmstrong(n))
        printf("%d is an Armstrong number.\n", n);
    else
        printf("%d is not an Armstrong number.\n", n);

    return 0;
}
