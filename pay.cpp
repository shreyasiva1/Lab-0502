//*********************************************
// Student Name: Shreya Sivagnanasegaram
// Student Number: 21207791
//
// BME121 Lab: 5 Task: 2
//
// Filename: pay.cpp
// Date submitted: Tuesday, October 21st, 2025
//
// I hereby declare that this code, submitted
// for credit for the course BME121, is a product
// of my own efforts. This coded solution has
// not been plagiarized from other sources and
// as not been knowingly plagiarized by others.
//*********************************************

#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int code;
    int manager_count = 0, hourly_count = 0, commission_count = 0, piece_count = 0;
    double manager_pay = 0.0, hourly_pay = 0.0, commission_pay = 0.0, piece_pay = 0.0;

    cout.setf(ios::fixed);

    while (cin >> code) {
        if (code == -1) break;

        switch (abs(code)) {
            case 1: { // Manager
                double salary;
                if (!(cin >> salary) || salary < 0) return 1;
                manager_count++;
                manager_pay += salary;
                break;
            }
            case 2: { // Hourly Worker
                double hours, wage;
                if (!(cin >> hours >> wage) || hours < 0 || wage < 0) return 1;
                hourly_count++;
                if (hours <= 40)
                    hourly_pay += hours * wage;
                else
                    hourly_pay += 40 * wage + (hours - 40) * wage * 1.5;
                break;
            }
            case 3: { // Commission Worker
                double sales;
                if (!(cin >> sales) || sales < 0) return 1;
                commission_count++;
                commission_pay += 250 + 0.057 * sales;
                break;
            }
            case 4: { // Piece Worker
                int pieces;
                double rate;
                if (!(cin >> pieces >> rate) || pieces < 0 || rate < 0) return 1;
                piece_count++;
                piece_pay += pieces * rate;
                break;
            }
            default:
                return 1; // Invalid code like 99
        }
    }

    // Final summary output
    cout << "Summary\n";

    cout << "Worker Type    Number      Total Pay\n";
    cout << "====================================\n";

    cout << "Manager        ";
    cout << setw(4) << manager_count;
    cout << "       ";
    cout << setprecision(2) << setw(9) << manager_pay;
    cout << endl;

    cout << "Hourly         ";
    cout << setw(4) << hourly_count;
    cout << "       ";
    cout << setprecision(2) << setw(9) << hourly_pay;
    cout << endl;

    cout << "Commission     ";
    cout << setw(4) << commission_count;
    cout << "       ";
    cout << setprecision(2) << setw(9) << commission_pay;
    cout << endl;

    cout << "Piece          ";
    cout << setw(4) << piece_count;
    cout << "       ";
    cout << setprecision(2) << setw(9) << piece_pay;
    cout << endl;

    cout << "====================================\n";
    cout << "TOTAL          ";
    cout << setw(4);
    cout << manager_count + hourly_count + commission_count + piece_count;
    cout << "       ";
    cout << setprecision(2) << setw(9);
    cout << manager_pay + hourly_pay + commission_pay + piece_pay;
    cout << endl;

    return 0;
}