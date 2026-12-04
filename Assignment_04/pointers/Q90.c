#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count1 = 0, count2 = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0' && *p != '\n')
    {
        count1++;

        if(*p != ' ')
        {
            count2++;
        }

        p++;
    }

    printf("Length including spaces = %d\n", count1);
    printf("Length excluding spaces = %d\n", count2);

    return 0;
}