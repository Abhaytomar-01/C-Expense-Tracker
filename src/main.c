

#include <stdio.h>
#include "Expense.h"

int main()
{
    struct Expense expenses[100];
    int count = 0;

    int choice;
    
    do {
        printf("\n 1. Add Expense:\n");
        printf("\n 2. Search Expense by ID:\n");
        printf("\n 3. Exit\n");

    while (1)
{
    printf("\n  -- Enter your choice:--\n");
    if (scanf("%d", &choice) != 1)
    {
        printf("\nInvalid input! Enter a number.\n");

        while (getchar() != '\n');

        continue;
    }

    if (choice >= 1 && choice <= 3)
    {
        break;
    }

    printf("Invalid choice! Enter 1, 2, or 3.\n");
}
        switch (choice){
    case 1:
        addExpense(expenses, &count);
        break;

    case 2:
        searchExpenseByID(expenses,count);
        break;

    case 3:
        printf("Exiting");
        break;

    default:
        printf("Invalid choice");
}
    }

    while (choice!=3);
    

    printf("\nTotal expenses stored: %d\n", count);

    

    return 0;
}
