
#include <stdio.h>

int main()
{
    FILE *fp;
    int roll, marks;
    char name[50];

    fp = fopen("svnitstudent.dat", "a");

    if(fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    printf("Enter student roll number: ");
    scanf("%d", &roll);

    printf("Enter student name: ");
    scanf("%49s", name);

    printf("Enter total marks: ");
    scanf("%d", &marks);

    fprintf(fp, "%d %s %d\n", roll, name, marks);

    fclose(fp);

    printf("Student information added successfully!");

    return 0;
}
