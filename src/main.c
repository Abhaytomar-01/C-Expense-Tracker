

#include <stdio.h>
#include "Expense.h"

int main()
{
    struct Expense expenses[100];
    int count = 0;

    int choice;
    
    do {
        printf("\n 1. Add Expense:\n");
        printf("\n 2.View All Expenses:\n");
        printf("\n 3.Exit\n");

        while(1){
            printf("Enter the input please:\n");
            scanf("%d", &choice);
            if (choice>3||choice <1){
                printf("invalid try again ");
            }
            else{
                
                break;
            }}
        switch (choice){
    case 1:
        addExpense(expenses, &count);
        break;

    case 2:
        printf("Viewing expenses");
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
