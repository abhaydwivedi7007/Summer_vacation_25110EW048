#include <stdio.h>
int main() {
    float basic, hra, da, gross, deductions, net;
    printf("Enter Basic Salary: "); scanf("%f", &basic);
    hra = basic * 0.20; // 20% HRA
    da = basic * 0.50;  // 50% DA
    gross = basic + hra + da;
    deductions = gross * 0.10; // 10% PF/Taxes
    net = gross - deductions;
    
    printf("\n--- Salary Slip ---\nGross Salary: %.2f\nDeductions: %.2f\nNet Salary: %.2f\n", gross, deductions, net);
    return 0;
}