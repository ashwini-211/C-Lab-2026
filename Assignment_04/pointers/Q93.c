
#include <stdio.h>

int main()
{
    char str[100];
    char *p;
    int count = 0, inword = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    p = str;

    while(*p != '\0' && *p != '\n')
    {
        if(*p != ' ' && *p != '\t')
        {
            if(inword == 0)
            {
                count++;
                inword = 1;
            }
        }
        else
        {
            inword = 0;
        }

        p++;
    }

    printf("Number of words = %d", count);

    return 0;
}
