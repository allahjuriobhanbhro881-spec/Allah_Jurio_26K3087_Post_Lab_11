#include <stdio.h>
#include <stdlib.h>

struct Employee
{
    int id;
    float salary;
};

int main()
{
    int n, i;
    float total = 0, average;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    if (n <= 0)
    {
        printf("Invalid number of employees");
        return 1;
    }

    struct Employee *ptr = calloc(n, sizeof(struct Employee));

    if (ptr == NULL)
    {
        printf("Memory allocation failed");
        return 1;
    }

    for (i = 0; i < n; i++)
    {
        printf("\nEnter employee ID: ");
        scanf("%d", &ptr[i].id);

        printf("Enter employee salary: ");
        scanf("%f", &ptr[i].salary);

        total += ptr[i].salary;
    }

    average = total / n;

    printf("\nEmployee Records\n");

    for (i = 0; i < n; i++)
    {
        printf("\nEmployee ID: %d", ptr[i].id);
        printf("\nSalary: %.2f\n", ptr[i].salary);
    }

    printf("\nTotal Salary Expenditure: %.2f", total);
    printf("\nAverage Salary: %.2f", average);

    free(ptr);

    return 0;
}