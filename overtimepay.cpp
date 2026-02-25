//This is a cpp program to calculate  the pay of a certain number of overtimePay
#include <iostream>
using namespace std;

int main() {
    int hoursWorked;
    int children;
    char gender;

    double hourlyRate;
    double regularPay, overtimePay, grossPay;
    double incomeTax, nhcl, districtTax;
    double educationFund = 0;
    double totalDeductions, netPay;

    // Input details
    cout << "Enter gender (M for Male, F for Female): ";
    cin >> gender;

    cout << "Enter hours worked: ";
    cin >> hoursWorked;

    cout << "Enter number of children: ";
    cin >> children;

    // Set hourly rate based on gender
    if (gender == 'M' || gender == 'm') {
        hourlyRate = 500;
    } else {
        hourlyRate = 550;
    }

    // Calculate regular and overtime pay
    if (hoursWorked <= 40) {
        regularPay = hoursWorked * hourlyRate;
        overtimePay = 0;
    } else {
        regularPay = 40 * hourlyRate;
        overtimePay = (hoursWorked - 40) * (1.5 * hourlyRate);
    }

    grossPay = regularPay + overtimePay;

    // Calculate deductions
    incomeTax = 0.15 * grossPay;
    nhcl = 0.025 * grossPay;
    districtTax = 0.01 * grossPay;

    // Education fund contribution
    if (children > 3) {
        if (gender == 'M' || gender == 'm') {
            educationFund = (children - 3) * 10;
        } else {
            educationFund = (children - 3) * 20;
        }
    }

    totalDeductions = incomeTax + nhcl + districtTax + educationFund;
    netPay = grossPay - totalDeductions;

    // Output results
    cout << "\nGross Pay: " << grossPay << endl;
    cout << "Total Deductions: " << totalDeductions << endl;
    cout << "Net Pay: " << netPay << endl;

    return 0;
}