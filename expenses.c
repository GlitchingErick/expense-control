/*
Name: expenses.c
Author: Erick da Silva Gama
Date: 12/06/2026
Description: Functional components of the expenses control.
Programming language: C
Version: 1.0
Objective: Encourage and help control spending
*/

#include <stdio.h>
#include <stdlib.h>
#include "expenses.h"

//Functions area

    //adding expenses
    
    void addExpense(Expense expenses[], int *count)
    {
        printf("Insert expense description: ");
        scanf(" %[^\n]", &expenses[*count].description);

        printf("Insert amount: ");
        scanf("%f", &expenses[*count].amount);

        (*count)++;

    }//End of addExpense Function

    //Expense list

    void listExpenses(Expense expenses[], int count)
    {
        //Registration check
        if (count == 0)
        {
            printf("No expenses registered.\n");
            return;
        }
    

    
        //Showing the list
        puts("======= EXPENSE LIST =======\n\n");
        for(int i = 0; i < count; i++)
        {
            printf("%d - %s: %.2f\n",
                i + 1,
                expenses[i].description,
                expenses[i].amount);
            
        } //For's end

    }//End of listExpense function

    //Calculating total (sum)
    float calculateTotal(Expense expenses[], int count)
    {
        float total = 0;

        for(int i = 0; i < count; i++)
        {
            total += expenses[i].amount;
        
        }//For's end
        
        return total; 

    }//End of calculateTotal function



