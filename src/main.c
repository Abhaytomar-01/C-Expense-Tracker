

#include <stdio.h>
#include "Expense.h"

int main()
{
    struct Expense expenses[100];
    int count = loadExpenses(expenses);
    int choice;
    
    do {
        printf("\n 1. Add Expense:\n");
        printf("\n 2. Search Expense by ID:\n");
        printf("\n 3. View all the expenses \n");
        printf("\n 4. Sum of the expense\n");
        printf("\n 5. Exit\n");
        
    while (1)
{
    printf("\n  -- Enter your choice:--\n");
    if (scanf("%d", &choice) != 1)
    {
        printf("\nInvalid input! Enter a number.\n");

        while (getchar() != '\n');

        continue;
    }

    if (choice >= 1 && choice <= 5)
    {
        break;
    }

    printf("Invalid choice! Enter 1, 2,3,4 or 5.\n");
}
        switch (choice){
    case 1:
        addExpense(expenses, &count);
        saveExpenses(expenses, count);
        break;

    case 2:
        searchExpenseByID(expenses,count);
        break;
        
    case 3:
        View_expense(expenses,  count);
        break;
        
    case 4:
    printf("\n--Total Expense--\n");
    calculateTotalExpenses(expenses, count);
    break;
    
    case 5: 
    printf("Exiting");
     break;


    default:
        printf("Invalid choice");
}
    }

    while (choice!=5);
    

    printf("\nTotal expenses stored: %d\n", count);

    

    return 0;
}
