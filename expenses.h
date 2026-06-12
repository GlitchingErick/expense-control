/*
Name: expenses.h
Author: Erick da Silva Gama
Date: 12/06/2026
Description: Header for the expense control
Programming language: C
Version: 1.0
Objective: Encourage and help control spending 
*/

//header with funcionalities

#ifndef EXPENSES_H
#define EXPENSES_H

typedef struct {
    char description[50];
    float amount;
} Expense;

void addExpense(Expense expenses[], int *count);
void listExpenses(Expense expenses[], int count);
float calculateTotal(Expense expenses[], int count);

#endif

//end header