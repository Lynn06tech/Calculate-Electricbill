/*
Name: WAMAGATA LYNN NJERI
Reg No: CT101/G/26423/25
Description: calculateElectricBill 
*/

#include <stdio.h>

// Function declaration
double calculateElectricBill(int units);

int main()  
{
    int units;
    double totalBill;

    printf("Enter the total units consumed: ");
    scanf("%d", &units);  

    totalBill = calculateElectricBill(units);  

    printf("Total bill amount = Ksh %.2f\n", totalBill);  

    return 0;
}

double calculateElectricBill(int units)
{
    double bill;

    if (units <= 100)
    {
        bill = units * 10;
    }
    else if (units <= 200)
    {
        bill = (100 * 10) + (units - 100) * 15;
    }
    else  
    {
        bill = (100 * 10) + (100 * 15) + (units - 200) * 20;
    }

    return bill;
}
