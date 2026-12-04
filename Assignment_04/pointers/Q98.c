
#include <stdio.h>
#include <stdlib.h>

int main()
{
    int r, c, i, j, k;
    int *a, *b, *mul;

    printf("Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    a = (int *)malloc(r*c*sizeof(int));
    b = (int *)malloc(r*c*sizeof(int));
    mul = (int *)calloc(r*c, sizeof(int));

    printf("Enter first matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", a+i*c+j);
        }
    }

    printf("Enter second matrix:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", b+i*c+j);
        }
    }

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            for(k = 0; k < c; k++)
            {
                *(mul+i*c+j) +=
                (*(a+i*c+k)) * (*(b+k*c+j));
            }
        }
    }

    printf("Product of matrices:\n");
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d\t", *(mul+i*c+j));
        }
        printf("\n");
    }

    free(a);
    free(b);
    free(mul);

    return 0;
}
