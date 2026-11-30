
#include <iostream>
#include <string>
#include <limits>
using namespace std;

class Student {
private:
    // Private members protect student information
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    // Function to input student details
    void inputStudentData() {
        cout << "Enter Student Name: ";
        getline(cin, studentName);

        cout << "Enter Admission Number: ";
        getline(cin, admissionNumber);

        do {
            cout << "Enter Initial Fee Balance (Ksh): ";
            cin >> feeBalance;

            if (cin.fail() || feeBalance < 0) {
                cout << "Invalid balance! Enter a valid non-negative amount.\n";
                cin.clear();
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                feeBalance = -1;
            }
        } while (feeBalance < 0);

        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Function to make a fee payment
    void makePayment() {
        double payment;

        cout << "\nEnter Payment Amount (Ksh): ";
        cin >> payment;

        if (cin.fail() || payment <= 0) {
            cout << "Invalid payment! Payment must be greater than zero.\n";
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            return;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        if (payment > feeBalance) {
            cout << "Payment exceeds the outstanding fee balance.\n";
            cout << "Payment was not processed.\n";
        }
        else {
            feeBalance -= payment;

            cout << "Payment successful!\n";

            if (feeBalance == 0) {
                cout << "Congratulations! Your fees are fully cleared.\n";
            }
            else {
                cout << "Remaining Fee Balance: Ksh " << feeBalance << endl;
            }
        }
    }

    // Function to display student fee status
    void displayStatus() {
        cout << "\n========== STUDENT FEE STATUS ==========\n";
        cout << "Student Name: " << studentName << endl;
        cout << "Admission Number: " << admissionNumber << endl;
        cout << "Remaining Fee Balance: Ksh " << feeBalance << endl;

        if (feeBalance == 0) {
            cout << "Fee Status: FULLY PAID\n";
        }
        else {
            cout << "Fee Status: BALANCE PENDING\n";
        }

        cout << "========================================\n";
    }
};

int main() {
    // Create a Student object
    Student student;

    // Enter student information
    student.inputStudentData();

    // Process student fee payment
    student.makePayment();

    // Display updated fee status
    student.displayStatus();

    return 0;
}
