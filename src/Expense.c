
#include <stdio.h>
#include "Expense.h"

void addExpense(struct Expense *e, int *count)
{
    // Step 1: Check available capacity
    if (*count >= 100)
    {
        printf("Expense limit reached!\n");
        return;
    }

    printf("\n--- Add New Expense ---\n");

    printf("Enter ID: ");
    if (scanf("%d", &e[*count].id) != 1)
    {
        printf("Invalid ID!\n");
        return;
    }

    printf("Enter amount in paise: ");
    if (scanf("%lld", &e[*count].amount) != 1 ||
        e[*count].amount < 0)
    {
        printf("Invalid amount!\n");
        return;
    }

    printf("Enter category: ");
    if (scanf(" %29[^\n]", e[*count].category) != 1)
    {
        printf("Invalid category!\n");
        return;
    }

    printf("Enter date (YYYY-MM-DD): ");
    if (scanf(" %10[^\n]", e[*count].date) != 1)
    {
        printf("Invalid date!\n");
        return;
    }


    printf("Enter description: ");
    if (scanf(" %99[^\n]", e[*count].description) != 1)
    {
        printf("Invalid description!\n");
        return;
    }

    (*count)++;

    printf("\nExpense added successfully!\n");
}
