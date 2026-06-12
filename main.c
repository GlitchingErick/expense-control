/*
Name: Main
Author: Erick da Silva Gama
Date: 12/06/2026
Description: Main for the expense control program
Programming language: C
Version: 1.0
Objective: Encourage and help control spending
*/

#include <stdio.h>
#include <stdlib.h>
#include "expenses.h"

int main()
{
    Expense expenses[100];
    int count = 0;
    int option;

    do{
        puts("\n===== EXPENSE CONTROL =====");

        printf("\nServices\n\n"
       "1 - Add Expense\n"
       "2 - List Expenses\n"
       "3 - Show Total\n"
       "0 - Exit\n\n"
       "Choose an option: ");
        scanf("%d", &option);

        switch(option)
        {
            case 1:
                addExpense(expenses, &count);
                break;

            case 2:
                listExpenses(expenses, count);
                break;
                
            case 3:
                printf("Total expenses: %.2f\n", 
                    calculateTotal(expenses, count));
                break;

            case 0:
                break;

            default:
                printf("Invalid option. Returning to menu.\n");
                break;

        } //switch's end

    }while (option != 0);

    return 0;

}//main's end