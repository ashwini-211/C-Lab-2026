
#include <stdio.h>

int main()
{
    int a[100], n, i, max;
    int *p;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    p = a;

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", p + i);
    }

    max = *p;

    for(i = 1; i < n; i++)
    {
        if(*(p + i) > max)
        {
            max = *(p + i);
        }
    }

    printf("Biggest number = %d", max);

    return 0;
}
