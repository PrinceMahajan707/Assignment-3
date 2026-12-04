#include <stdio.h>

int main()
{
    char str[200];
    int i, characters = 0, words = 0;
    int inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    for (i = 0; str[i] != '\0' && str[i] != '\n'; i++)
    {
        characters++;

        if (str[i] != ' ' && str[i] != '\t')
        {
            if (inWord == 0)
            {
                words++;
                inWord = 1;
            }
        }
        else
        {
            inWord = 0;
        }
    }

    printf("Total characters = %d\n", characters);
    printf("Total words = %d", words);

    return 0;
}