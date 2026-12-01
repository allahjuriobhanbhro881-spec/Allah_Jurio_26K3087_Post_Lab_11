#include <stdio.h>
#include <stdlib.h>

struct Patient
{
    int registrationNo;
    int admittedDays;
};

int main()
{
    int n, extra, i, total = 0;
    printf("Enter initial number of patients: ");
    scanf("%d", &n);
    struct Patient *ptr = malloc(n * sizeof(struct Patient));

    if(ptr == NULL){
        printf("Memory allocation failed");
        return 1;
    }

    for(i=0;i<n;i++){
        printf("\nEnter registration number: ");
        scanf("%d", &ptr[i].registrationNo);

        printf("Enter admitted days: ");
        scanf("%d", &ptr[i].admittedDays);
    }

    printf("\nEnter number of additional patients: ");
    scanf("%d", &extra);

    if(extra>0){
        struct Patient *temp = realloc(ptr, (n + extra) * sizeof(struct Patient));

        if(temp == NULL){
            free(ptr);
            printf("Memory reallocation failed");
            return 1;
        }

        ptr = temp;

        for(i=n; i < n + extra; i++)
        {
            printf("\nEnter registration number: ");
            scanf("%d", &ptr[i].registrationNo);

            printf("Enter admitted days: ");
            scanf("%d", &ptr[i].admittedDays);
        }
    }

    n = n + extra;

    printf("\nPatient Records\n");

    for (i = 0; i < n; i++)
    {
        printf("\nRegistration Number: %d", ptr[i].registrationNo);
        printf("\nAdmitted Days: %d\n", ptr[i].admittedDays);

        total += ptr[i].admittedDays;
    }

    printf("\nTotal Admitted Days: %d", total);

    free(ptr);

    return 0;
}