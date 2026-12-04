#include <stdio.h>

int main()
{
    char str[100], ch;
    int i, found = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    printf("Enter character to search: ");
    scanf("%c", &ch);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        if (str[i] == ch)
        {
            found = 1;
            break;
        }
    }

    if (found == 1)
        printf("Character is present");
    else
        printf("Character is not present");

    return 0;
}