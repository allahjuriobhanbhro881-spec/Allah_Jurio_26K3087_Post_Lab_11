#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n, extra, cancel, i, j;

    printf("Enter initial number of students: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of students");
        return 1;
    }

    int *ptr = malloc(n * sizeof(int));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("Enter student ID: ");
        scanf("%d", &ptr[i]);
    }

    printf("\nEnter number of additional students: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        int *temp = realloc(ptr, (n + extra) * sizeof(int));

        if (temp == NULL)
        {
            free(ptr);
            printf("Memory reallocation failed");
            return 1;
        }

        ptr = temp;

        for (i = n; i < n + extra; i++)
        {
            printf("Enter student ID: ");
            scanf("%d", &ptr[i]);
        }

        n += extra;
    }

    printf("\nEnter student ID to cancel registration: ");
    scanf("%d", &cancel);

    for (i = 0; i < n; i++)
    {
        if (ptr[i] == cancel)
        {
            for (j = i; j < n - 1; j++)
            {
                ptr[j] = ptr[j + 1];
            }

            n--;
            printf("\nRegistration cancelled successfully");
            break;
        }
    }

    if (i == n)
    {
        printf("\nStudent ID not found");
    }

    printf("\n\nRemaining Registrations\n");

    for (i = 0; i < n; i++)
    {
        printf("\nStudent ID: %d", ptr[i]);
    }

    free(ptr);

    return 0;
}