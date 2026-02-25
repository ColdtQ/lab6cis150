/*
    Name: Trevor Romano
    Lab: 06
    File: question2.cpp
    Description: this program prints a transaction log in reverse order
    by using recursion instead of a loop for reversing.
*/

#include <iostream>
#include <vector>
#include <string>

using namespace std;

void printHeader();
void printReverse(vector<string> log, int index);

int main()
{
    vector<string> transLog;

    // add each entry in the exact order from the lab instructions.
    transLog.push_back("Order 007 | 3:27 PM | items 2 | $8.54");
    transLog.push_back("Order 006 | 1:00 PM | items 6 | $15.69");
    transLog.push_back("Order 005 | 12:15 PM | items 9 | $25.77");
    transLog.push_back("Order 004 | 11:55 AM | items 3 | $22.65");
    transLog.push_back("Order 003 | 10:53 AM | items 6 | $8.27");
    transLog.push_back("Order 002 | 9:25 AM | items 1 | $10.42");
    transLog.push_back("Order 001 | 9:00 AM | items 2 | $9.29");

    printHeader();

    // start recursion at index 0.
    printReverse(transLog, 0);

    return 0;
}

void printHeader()
{
    cout << "--- order log ---" << endl;
}

void printReverse(vector<string> log, int index)
{
    // base case: stop once index goes past the last element.
    if (index >= static_cast<int>(log.size()))
    {
        return;
    }

    // recursive call first, then print to get reverse output.
    printReverse(log, index + 1);
    cout << log[index] << endl;
}
