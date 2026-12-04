
#include <stdio.h>

enum color
{
    RED, GREEN, BLUE, YELLOW, BLACK, WHITE
};

int main()
{
    enum color c;

    int choice;

    printf("Choose a color:\n");
    printf("0. RED\n");
    printf("1. GREEN\n");
    printf("2. BLUE\n");
    printf("3. YELLOW\n");
    printf("4. BLACK\n");
    printf("5. WHITE\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    c = choice;

    switch(c)
    {
        case RED:
            printf("Hexadecimal code = #FF0000");
            break;

        case GREEN:
            printf("Hexadecimal code = #008000");
            break;

        case BLUE:
            printf("Hexadecimal code = #0000FF");
            break;

        case YELLOW:
            printf("Hexadecimal code = #FFFF00");
            break;

        case BLACK:
            printf("Hexadecimal code = #000000");
            break;

        case WHITE:
            printf("Hexadecimal code = #FFFFFF");
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}
