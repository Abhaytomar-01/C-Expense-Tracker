
#ifndef EXPENSE_H
#define EXPENSE_H

struct Expense

{
    
    int id;
    long long amount;
    char category [30] ;
    char date [11];
    char description[100];
};

void addExpense(struct Expense *e, int *count);
void searchExpenseByID(struct Expense *e, int count);
void View_expense(struct Expense *e, int count);
void calculateTotalExpenses(struct Expense *e, int count);
void saveExpenses(struct Expense *e, int count);

int loadExpenses(struct Expense *e);


#endif
