
#include <stdio.h>

int main()
{
    FILE *fp;
    int n, i, roll, marks;
    char name[50];

    fp = fopen("student.txt", "w");

    if(fp == NULL)
    {
        printf("File cannot be created");
        return 1;
    }

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("\nEnter details of student %d\n", i+1);

        printf("Enter roll number: ");
        scanf("%d", &roll);

        printf("Enter name: ");
        scanf("%49s", name);

        printf("Enter total marks: ");
        scanf("%d", &marks);

        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }

    fclose(fp);

    printf("\nStudent details stored successfully!");

    return 0;
}
