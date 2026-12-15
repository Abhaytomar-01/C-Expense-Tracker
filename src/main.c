

#include <stdio.h>
#include "Expense.h"

int main()
{
    struct Expense expenses[100];
    int count = 0;

    addExpense(expenses, &count);

    printf("\nTotal expenses stored: %d\n", count);

    printf("Latest expense ID: %d\n", expenses[0].id);
    printf("Latest expense amount: %lld paise\n", expenses[0].amount);

    return 0;
}
