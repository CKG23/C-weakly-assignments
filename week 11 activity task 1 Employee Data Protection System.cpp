
#include <iostream>
#include <string>
#include <limits>
using namespace std;

class Employee {
private:
    // Private data members protect employee information
    string employeeName;
    int employeeID;
    double basicSalary;

public:
    // Function to enter and store employee details
    void setEmployeeDetails() {
        cout << "Enter Employee Name: ";
        getline(cin, employeeName);

        cout << "Enter Employee ID: ";
        cin >> employeeID;

        do {
            cout << "Enter Basic Salary (Ksh): ";
            cin >> basicSalary;

            if (basicSalary < 0) {
                cout << "Invalid salary! Enter a non-negative amount.\n";
            }
        } while (basicSalary < 0);

    }

    // Function to calculate net salary including 10% allowance
    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    // Function to display employee information
    void displayEmployeeDetails() {
        double allowance = 0.10 * basicSalary;

        cout << "\n========== EMPLOYEE DETAILS ==========\n";
        cout << "Employee Name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic Salary: Ksh " << basicSalary << endl;
        cout << "10% Allowance: Ksh " << allowance << endl;
        cout << "Net Salary: Ksh " << calculateSalary() << endl;
        cout << "======================================\n";
    }
};

int main() {
    // Create an Employee object
    Employee emp;

    // Enter employee information
    emp.setEmployeeDetails();

    // Display employee information and calculated salary
    emp.displayEmployeeDetails();

    return 0;
}
