
#include <stdio.h>
#include <string.h>

int main()
{
    char str[100], rev[100];
    char *p, *q;
    int len, i;

    printf("Enter a string: ");
    scanf("%99s", str);

    p = str;
    q = rev;

    len = strlen(str);

    for(i = len - 1; i >= 0; i--)
    {
        *q = *(p + i);
        q++;
    }

    *q = '\0';

    printf("Original string = %s\n", str);
    printf("Reversed string = %s\n", rev);

    return 0;
}
