#include <stdio.h>
#include <string.h>

int main()
{
    char str1[200], str2[100], rev[100];
    int i, len;

    printf("Enter first string: ");
    fgets(str1, sizeof(str1), stdin);

    printf("Enter second string: ");
    fgets(str2, sizeof(str2), stdin);

    str1[strcspn(str1, "\n")] = '\0';
    str2[strcspn(str2, "\n")] = '\0';

    // Length
    printf("\nLength = %lu", strlen(str1));

    // Copy
    strcpy(rev, str1);
    printf("\nCopied string = %s", rev);

    // Concatenate
    strcat(str1, str2);
    printf("\nConcatenated string = %s", str1);

    // Compare
    if (strcmp(rev, str2) == 0)
        printf("\nStrings are equal");
    else
        printf("\nStrings are not equal");

    // Reverse
    len = strlen(rev);

    for (i = 0; i < len; i++)
    {
        str2[i] = rev[len - 1 - i];
    }

    str2[len] = '\0';

    printf("\nReversed string = %s", str2);

    return 0;
}