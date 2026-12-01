#include <stdio.h>
#include <stdlib.h>

struct Booking
{
    int bookingID;
    int tickets;
};

int main()
{
    int n, extra, i, total = 0;

    printf("Enter initial number of customers: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of customers");
        return 1;
    }

    struct Booking *ptr = malloc(n * sizeof(struct Booking));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter booking ID: ");
        scanf("%d", &ptr[i].bookingID);

        printf("Enter number of tickets: ");
        scanf("%d", &ptr[i].tickets);
    }

    printf("\nEnter number of additional customers: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        struct Booking *temp = realloc(ptr, (n + extra) * sizeof(struct Booking));

        if (temp == NULL)
        {
            free(ptr);
            printf("Memory reallocation failed");
            return 1;
        }

        ptr = temp;

        for (i = n; i < n + extra; i++)
        {
            printf("\nEnter booking ID: ");
            scanf("%d", &ptr[i].bookingID);

            printf("Enter number of tickets: ");
            scanf("%d", &ptr[i].tickets);
        }
    }

    n += extra;

    printf("\nBooking Records\n");

    for (i = 0; i < n; i++)
    {
        printf("\nBooking ID: %d", ptr[i].bookingID);
        printf("\nTickets Booked: %d\n", ptr[i].tickets);

        total += ptr[i].tickets;
    }

    printf("\nTotal Tickets Booked: %d", total);

    free(ptr);

    return 0;
}