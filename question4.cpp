/*
    Name: Trevor Romano
    Lab: 06
    File: question4.cpp
    Description: this program finds total, average, lowest, and highest
    values from a sales array by using separate helper functions.
*/

#include <iostream>
#include <iomanip>

using namespace std;

int getTotal(int arr[], int size);
double getAverage(int arr[], int size);
int getLowest(int arr[], int size);
int getHighest(int arr[], int size);

int main()
{
    // data for first run
    int salesAmount[] = { 2080, 3301, 2445, 3615, 3504, 3729 };

    // data for second run
    //int salesAmount[] = { 2800, 4403, 3445, 6110, 3504, 5299,
    //                      5555, 8735, 9043, 7515, 8343, 9045 };

    int size = sizeof(salesAmount) / sizeof(salesAmount[0]);
    int totalSales = 0;
    double averageSales = 0.0;
    int lowestSales = 0;
    int highestSales = 0;

    // call each function and store the returned values.
    totalSales = getTotal(salesAmount, size);
    averageSales = getAverage(salesAmount, size);
    lowestSales = getLowest(salesAmount, size);
    highestSales = getHighest(salesAmount, size);

    // print all results in main as required.
    cout << fixed << setprecision(2);
    cout << "Total sales: " << totalSales << endl;
    cout << "Average: " << averageSales << endl;
    cout << "Lowest: " << lowestSales << endl;
    cout << "Highest: " << highestSales << endl;

    return 0;
}

int getTotal(int arr[], int size)
{
    int total = 0;
    int index = 0;

    // add every value to build the total.
    for (index = 0; index < size; index++)
    {
        total = total + arr[index];
    }

    return total;
}

double getAverage(int arr[], int size)
{
    int total = getTotal(arr, size);
    double average = 0.0;

    average = static_cast<double>(total) / size;
    return average;
}

int getLowest(int arr[], int size)
{
    int lowest = arr[0];
    int index = 0;

    // compare each value to find the lowest.
    for (index = 1; index < size; index++)
    {
        if (arr[index] < lowest)
        {
            lowest = arr[index];
        }
    }

    return lowest;
}

int getHighest(int arr[], int size)
{
    int highest = arr[0];
    int index = 0;

    // compare each value to find the highest.
    for (index = 1; index < size; index++)
    {
        if (arr[index] > highest)
        {
            highest = arr[index];
        }
    }

    return highest;
}
