
/**
 *        @file: wages.cc
 *      @author: Blake Wood
 *        @date: September 25, 2025
 *       @brief: Wage calculator for multiple employees
 */

#include <iostream>
#include <iomanip>
#include <cstdlib>
using namespace std;


int main() {
    // delcare variables
    double hours, rate, wages;
    char again; 

    // get user input for hours and checks for valid input
    while(true) {
        cout << "Enter hours worked: ";
        cin >> hours;
        if (hours < 0 || hours > 40 )
        cout << "Error: Hours must be between 0 and 40. \n";
        else break;
    }

    // get user input for rate and checks for valid input
    while(true) {
        cout << "Enter hourly rate: ";
        cin >> rate;
        if (rate < 10 || rate > 50 )
        cout << "Error: Hourly rate must be bewteen 10 and 50. \n";
        else break;
    }

    // calculate wages
    wages = hours * rate;

    // display
    cout << "Number of hours worked: " << hours << " hours" << endl;
    cout << "Your hourly rate: $" << fixed << setprecision(2) << rate << endl;
    cout << "Your weekly wages: $" << fixed << setprecision(2) << wages << endl;

    // ask user if they want to process another employee
    cout << "Process more employees? (y/n): ";
    cin >> again;
    if (again == 'y' || again == 'Y') 
        main();
    else
        return 0;

}// main


