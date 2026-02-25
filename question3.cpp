/*
    Name: Trevor Romano
    Lab: 06
    File: question3.cpp
    Description: this program calculates state tax, city tax, and franchise
    fee for each sale amount and prints a simple receipt.
*/

#include <iostream>
#include <iomanip>

using namespace std;

void printStoreHeader();
void calculateFees(double sale,
                   double &stateTax,
                   double &cityTax,
                   double &franchiseFee);
void printReceipt(double sale,
                  double stateTax,
                  double cityTax,
                  double franchiseFee);

int main()
{
    double saleAmount[] = {5.98, 15.99, 146.33, 1.98, -4.35};
    int size = sizeof(saleAmount) / sizeof(saleAmount[0]);

    double stateTax = 0.0;
    double cityTax = 0.0;
    double franchiseFee = 0.0;
    int index = 0;

    cout << fixed << setprecision(2);
    printStoreHeader();

    // required first call using 1.00.
    calculateFees(1.00, stateTax, cityTax, franchiseFee);
    printReceipt(1.00, stateTax, cityTax, franchiseFee);

    // now process each value in the array.
    for (index = 0; index < size; index++)
    {
        calculateFees(saleAmount[index], stateTax, cityTax, franchiseFee);
        printReceipt(saleAmount[index], stateTax, cityTax, franchiseFee);
    }

    return 0;
}

void printStoreHeader()
{
    cout << "--- receipt summary ---" << endl;
}

void calculateFees(double sale,
                   double &stateTax,
                   double &cityTax,
                   double &franchiseFee)
{
    // calculate each amount from the given rates.
    stateTax = sale * 0.06;
    cityTax = sale * 0.02;
    franchiseFee = sale * 0.035;
}

void printReceipt(double sale,
                  double stateTax,
                  double cityTax,
                  double franchiseFee)
{
    double total = sale + stateTax + cityTax + franchiseFee;

    cout << "Sale: $" << sale << endl;
    cout << "State tax: $" << stateTax << endl;
    cout << "City tax: $" << cityTax << endl;
    cout << "Fee: $" << franchiseFee << endl;
    cout << "Total: $" << total << endl;
    cout << endl;
}
