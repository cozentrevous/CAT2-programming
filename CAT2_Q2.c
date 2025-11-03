#include <stdio.h>

int main() {
    float hours_worked, hourly_wage;
    float gross_pay, taxes, net_pay;
    
    // Get user input
    printf("Enter hours worked in a week: ");
    scanf("%f", &hours_worked);
    
    printf("Enter hourly wage: $");
    scanf("%f", &hourly_wage);
    
    // Calculate gross pay with overtime
    if (hours_worked <= 40) {
        gross_pay = hours_worked * hourly_wage;
        
    } else {
    	
        // Overtime pay for hours beyond 40 (1.5 times normal rate)
        gross_pay=((hours_worked-40)*1.5*hourly_wage)+40*hourly_wage;
        
   }
    
    // Calculate taxes
    if (gross_pay <= 600) {
        taxes = gross_pay * 15/100; 
    } else {
        // 15% on first $600 plus 20 %on remainder
        taxes = (600 *0.15)+(gross_pay - 600) * 0.20;
    }
    
    // Calculate net pay
    net_pay = gross_pay - taxes;
    
    printf("\n");
    // Display results
    printf("Total Gross pay= $%.2f\n", gross_pay);
    printf("Taxes= $%.2f\n", taxes);
    printf("Net pay= $%.2f\n", net_pay);
    
    return 0;
}