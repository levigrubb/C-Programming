/*
Write a program that calculates the remaining balance on a loan after the first, second, and
third monthly payments.
Example:
    Enter amount of loan: 20000.00
    Enter interest rate: 6.0
    Enter monthly payment: 386.66
    
    Balance remaining after first payment: $19713.34
    Balance remaining after second payment: $19425.25
    Balance remaining after third payment: $19135.71

*/
#include <stdio.h>

int main(void) {
    float loan_amount;
    float interest_rate;
    float monthly_payment;
    float total_due;
    float monthly_interest;

    printf("Enter amount of loan: ");
    scanf("%f", &loan_amount);
    printf("Enter interest rate: ");
    scanf("%f", &interest_rate);
    interest_rate = interest_rate * 0.01;
    monthly_interest = interest_rate / 12;
    printf("Enter monthly payment: ");
    scanf("%f", &monthly_payment);

    total_due = (loan_amount + (loan_amount * monthly_interest)) - monthly_payment; loan_amount = total_due;

    printf("Balance remaining after first monthly payment: %.2f\n", total_due);
    total_due = (loan_amount + (loan_amount * monthly_interest)) - monthly_payment; loan_amount = total_due;
    printf("Balance remaining after second monthly payment: %.2f\n", total_due);
    total_due = (loan_amount + (loan_amount * monthly_interest)) - monthly_payment; loan_amount = total_due;
    printf("Balance remaining after second monthly payment: %.2f\n", total_due);

    return 0;
}