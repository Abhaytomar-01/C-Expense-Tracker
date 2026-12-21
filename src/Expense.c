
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
    if (scanf("%d", &e[*count].id) != 1 || e[*count].id <= 0)
{
    printf("Invalid ID!\n");
    return;
}

    for (int i=0; i<*count;i++){
        if(e[*count].id==e [i].id){
            printf("\nThe ID Name is already exist\n");
        
            return;
        }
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
void searchExpenseByID(struct Expense *e, int count){
    if (count == 0)
{
    printf("No expenses available!\n");
    return;
}
    printf("\nWhich expense do you want to check\n");
    int ID_NUMBER ;
     int flag=0;

    printf("\nEnter the ID NUMBER PLEASE:\n");
    if (scanf("%d", &ID_NUMBER) != 1)
{
    printf("\nInvalid input!\n");
    return;
}
            
            for(int i=0; i<count;i++){
              if(ID_NUMBER==e[i].id){
                printf("\n--- Expense Details ---\n");
           printf("ID: %d\n", e[i].id);
           printf("Amount: %lld paise\n", e[i].amount);
           printf("Date: %s\n", e[i].date);
           printf("Category: %s\n", e[i].category);
           printf("Description: %s\n", e[i].description);
                  flag=1;
                break;}
                
               
            }
            if(flag==0){
                printf("\nthe Id_number not found\n ");
                

              }
              else{
                printf("\n Expense found successfully\n");
            }
            
        }

void View_expense(struct Expense *e, int count){

    printf("\n--ALL THE EXPENSES--");
    if (count==0){
        printf("NO Expense found ");
        return ;
    }
   for (int i=0; i<count; i++){
    printf("\nID:%d\n" , e[i].id);
    printf("Amound:%lld\n" , e[i].amount);
    printf("Category:%s\n" , e[i].category);
    printf("Description:%s\n" , e[i].description);
    printf("Date:%s\n" , e[i].date);
    printf("\n");
    printf("\n");
    
   }
}
  void calculateTotalExpenses(struct Expense *e, int count){
    long long  sum =0 ;
    if (count==0){
        printf("NO Expense Found");
        printf("The Sum is %lld:", sum );
        return ;
    }

for (int i=0;i<count; i++){
    sum = sum +e[i].amount;
    
}
printf("\nThe total amount spend on the expense is: %lld\n", sum);

}



void saveExpenses(struct Expense *e, int count){

FILE *ptr;
ptr = fopen("data/expenses.bin" , "wb") ;
if (ptr == NULL)
{
    printf("Error opening file!\n");
    return;
}

if (fwrite(&count, sizeof(count), 1, ptr) != 1)
{
    printf("Error writing count!\n");
    fclose(ptr);
    return ;
}

if (fwrite(e, sizeof(struct Expense), (size_t)count, ptr) != (size_t)count)
{
    printf("Error writing expenses!\n");
    fclose(ptr);
    return ;
}
if (fclose(ptr) != 0)
{
    printf("Error closing file!\n");
   
    return;
}

printf("File saved successfully!\n");
return ;
}



int loadExpenses(struct Expense *e)
{
    FILE *ptr;
    int count = 0;

    ptr = fopen("data/expenses.bin", "rb");

    if (ptr == NULL)
    {
        return 0;
    }

    if (fread(&count, sizeof(count), 1, ptr) != 1)
    {
        fclose(ptr);
        return 0;
    }

    if (count < 0 || count > 100)
    {
        fclose(ptr);
        return 0;
    }

    if (fread(e, sizeof(struct Expense), (size_t)count, ptr) != (size_t)count)
    {
        fclose(ptr);
        return 0;
    }


    int ch = fgetc(ptr);

    if (ferror(ptr))
    {
        printf("File reading error!\n");
        fclose(ptr);
        return 0;
    }

    if (ch != EOF)
    {
        printf("Unexpected extra data found!\n");
        fclose(ptr);
        return 0;
    }

    fclose(ptr);

    return count;
}


    



           
           
           


