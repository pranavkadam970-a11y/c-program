#include <stdio.h>

int main() {
    int id;
    char name[100];
    float basicSalary;
    float da, hra, taxRate, taxAmount, totalSalary;

    printf("Enter Employee ID: ");
    scanf("%d", &id);

    printf("Enter Employee Name: ");
    scanf("%s", name);

    printf("Enter Basic Salary: ");
    scanf("%f", &basicSalary);

    if (basicSalary >= 100000) {
        taxRate = 20;
    } else if (basicSalary >= 80000) {
        taxRate = 15;
    } else if (basicSalary >= 50000) {
        taxRate = 10;
    } else {
        taxRate = 5;
    }

    da = 0.80f * basicSalary;  // Dearness Allowance (80%)
    hra = 0.10f * basicSalary; // House Rent Allowance (10%)
    taxAmount = (taxRate / 100) * basicSalary;

    totalSalary = basicSalary + da + hra - taxAmount;

  
    printf("\n========= Employee Salary Details =========\n");
    printf("ID            : %d\n", id);
    printf("Name          : %s\n", name);
    printf("Basic Salary  : ₹%.2f\n", basicSalary);
    printf("DA (80%%)      : ₹%.2f\n", da);
    printf("HRA (10%%)     : ₹%.2f\n", hra);
    printf("Tax (%.0f%%)     : ₹%.2f\n", taxRate, taxAmount);
    printf("-------------------------------------------\n");
    printf("Total Salary  : ₹%.2f\n", totalSalary);
    printf("===========================================\n");

    return 0;
}
