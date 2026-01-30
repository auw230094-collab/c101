#include <stdio.h>

int main(void)
{
    int age;
    int student;

    printf("Enter age: ");
    scanf("%d", &age);

    printf("Enter student status (1 = student, 0 = not student): ");
    scanf("%d", &student);

    if (age < 12)
    {
        printf("Ticket price = 50\n");
    }
    else if (age <= 60)
    {
        if (student == 1)
        {
            printf("Ticket price = 80\n");
        }
        else
        {
            printf("Ticket price = 100\n");
        }
    }
    else
    {
        printf("Ticket price = 60\n");
    }

    return 0;
}
