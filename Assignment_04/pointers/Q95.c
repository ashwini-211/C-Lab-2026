
#include <stdio.h>

struct employee
{
    int empno;
    char name[50];
    float basicpay;
};

int main()
{
    struct employee emp[50];
    struct employee *p;
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    p = emp;

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of employee %d\n", i + 1);

        printf("Employee number: ");
        scanf("%d", &(p+i)->empno);

        printf("Employee name: ");
        scanf("%49s", (p+i)->name);

        printf("Basic pay: ");
        scanf("%f", &(p+i)->basicpay);
    }

    printf("\n--- Employee Details ---\n");

    printf("Emp No.\tName\tBasic Pay\n");

    for(i = 0; i < n; i++)
    {
        printf("%d\t%s\t%.2f\n",
        (p+i)->empno,
        (p+i)->name,
        (p+i)->basicpay);
    }

    return 0;
}
