#include <stdio.h>

int stringLength(char str[])
{
    int length = 0;

    while (str[length] != '\0')
        length++;

    return length;
}

int main(void)
{
    char str[200];
    int i = 0;

    printf("Enter a line of text: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
        return 0;

    /* Remove the newline added by fgets, if it is present. */
    while (str[i] != '\0') {
        if (str[i] == '\n') {
            str[i] = '\0';
            break;
        }
        i++;
    }

    printf("Length of the string = %d\n", stringLength(str));

    return 0;
}
