/*
    Name: Trevor Romano
    Lab: 06
    File: question1.cpp
    Description: this program asks for smoothie counts from each receipt,
    keeps a running total, and prints the final smoothie count and price.
*/

#include <iostream>
#include <iomanip>

using namespace std;

int getNumSmoothies();
void printSummary(int totalSmoothies, double totalPrice);

int main()
{
    const double smoothiePrice = 5.25;
    int totalSmoothies = 0;
    int smoothieCount = 0;
    double totalPrice = 0.0;

    // get the first receipt amount before starting the loop.
    smoothieCount = getNumSmoothies();

    // keep adding until the user enters 0.
    while (smoothieCount != 0)
    {
        totalSmoothies = totalSmoothies + smoothieCount;
        smoothieCount = getNumSmoothies();
    }

    // once input is done, calculate the money total and print it.
    totalPrice = totalSmoothies * smoothiePrice;
    printSummary(totalSmoothies, totalPrice);

    return 0;
}

int getNumSmoothies()
{
    int smoothieCount = 0;

    cout << "Smoothies this receipt (0 to stop):" << endl;
    cin >> smoothieCount;

    return smoothieCount;
}

void printSummary(int totalSmoothies, double totalPrice)
{
    cout << "Total smoothies: " << totalSmoothies << endl;
    cout << fixed << setprecision(2);
    cout << "Total price: $" << totalPrice << endl;
}
