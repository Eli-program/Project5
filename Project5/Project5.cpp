#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    int startPop;
    double dailyIncrease;
    int days;

    //Input Starting Population
    cout << "Enter the starting population (minimum 2): ";
    cin >> startPop;
    if (cin.fail() || startPop < 2) {
        cout << "Error: Starting population must be a number and at least 2." << endl;
        return 1;
    }

    //Input Daily Increase (%)
    cout << "Enter the average daily population increase (as a percentage): ";
    cin >> dailyIncrease;
    if (cin.fail() || dailyIncrease < 0.0) {
        cout << "Error: Daily increase must be a non-negative number." << endl;
        return 1;
    }

    //Input Number of Days
    cout << "Enter the number of days to multiply: ";
    cin >> days;
    if (cin.fail() || days < 1) {
        cout << "Error: Number of days must be a positive integer." << endl;
        return 1;
    }

    // Convert percent to decimal (e.g., 10% → 0.10)
    double growthRate = dailyIncrease / 100.0;
    double population = static_cast<double>(startPop);

    cout << "\nPopulation Growth:\n";

    //Loop for each day 
    for (int day = 1; day <= days; ++day) {
        // Show population as a whole number (rounded)
        long long displayPop = static_cast<long long>(population + 0.5);
        cout << "Day " << day << ": " << displayPop << endl;

        // apply growth for next day
        population = population * (1.0 + growthRate);
    }

    return 0;
}