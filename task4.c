#include <stdio.h>
#include <stdlib.h>

struct Vehicle
{
    int vehicleNo;
    int parkingHours;
};

int main()
{
    int n, extra, i, total = 0;

    printf("Enter number of vehicles: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of vehicles");
        return 1;
    }

    struct Vehicle *ptr = calloc(n, sizeof(struct Vehicle));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter vehicle number: ");
        scanf("%d", &ptr[i].vehicleNo);

        printf("Enter parking hours: ");
        scanf("%d", &ptr[i].parkingHours);
    }

    printf("\nEnter number of additional vehicles: ");
    scanf("%d", &extra);

    if (extra > 0)
    {
        struct Vehicle *temp = realloc(ptr, (n + extra) * sizeof(struct Vehicle));

        if (temp == NULL)
        {
            free(ptr);
            printf("Memory reallocation failed");
            return 1;
        }

        ptr = temp;

        for (i = n; i < n + extra; i++)
        {
            printf("\nEnter vehicle number: ");
            scanf("%d", &ptr[i].vehicleNo);

            printf("Enter parking hours: ");
            scanf("%d", &ptr[i].parkingHours);
        }
    }

    n += extra;

    printf("\nParking Records\n");

    for (i = 0; i < n; i++)
    {
        printf("\nVehicle Number: %d", ptr[i].vehicleNo);
        printf("\nParking Hours: %d\n", ptr[i].parkingHours);

        total += ptr[i].parkingHours;
    }

    printf("\nTotal Parking Hours: %d", total);

    free(ptr);

    return 0;
}