include <stdio.h>

int main()
{
    int choice;

    printf("=================================\n");
    printf("   STUDENT PERFORMANCE DASHBOARD\n");
    printf("=================================\n");

    printf("\n1. Add Student");
    printf("\n2. Display Students");
    printf("\n3. Calculate Average");
    printf("\n4. Find Topper");
    printf("\n5. Exit");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Add Student selected.\n");
            break;

        case 2:
            printf("Display Students selected.\n");
            break;

        case 3:
            printf("Calculate Average selected.\n");
            break;

        case 4:
            printf("Find Topper selected.\n");
            break;

        case 5:
            printf("Exiting Dashboard...\n");
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
