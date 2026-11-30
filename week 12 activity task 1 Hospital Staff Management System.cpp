
#include <iostream>
#include <string>
using namespace std;

// Abstract base class
class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    // Constructor to initialize staff details
    MedicalStaff(string name, string id) {
        staffName = name;
        staffID = id;
    }

    // Pure virtual function for salary calculation
    virtual double calculateSalary() const = 0;

    // Function to display staff details
    void displayDetails() const {
        cout << "Staff Name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    // Virtual destructor for safe deletion
    virtual ~MedicalStaff() = default;
};

// Derived class: Doctor
class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double salary, double allow)
        : MedicalStaff(name, id) {
        basicSalary = salary;
        allowance = allow;
    }

    // Override salary calculation
    double calculateSalary() const override {
        return basicSalary + allowance;
    }

    // Display doctor's salary breakdown
    void displaySalaryBreakdown() const {
        cout << "Basic Salary: Ksh " << basicSalary << endl;
        cout << "Allowance: Ksh " << allowance << endl;
        cout << "Total Salary: Ksh " << calculateSalary() << endl;
    }
};

// Derived class: Nurse
class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double salary, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = salary;
        overtimePay = overtime;
    }

    // Override salary calculation
    double calculateSalary() const override {
        return basicSalary + overtimePay;
    }

    // Display nurse's salary breakdown
    void displaySalaryBreakdown() const {
        cout << "Basic Salary: Ksh " << basicSalary << endl;
        cout << "Overtime Pay: Ksh " << overtimePay << endl;
        cout << "Total Salary: Ksh " << calculateSalary() << endl;
    }
};

int main() {

    // Base class pointer
    MedicalStaff* staff;

    // Dynamically create a Doctor object
    staff = new Doctor("Dr. John Kamau", "DOC001", 120000, 30000);

    cout << "========== DOCTOR DETAILS ==========" << endl;

    staff->displayDetails();

    // Runtime polymorphism
    cout << "Total Salary: Ksh " << staff->calculateSalary() << endl;

    delete staff;

    // Dynamically create a Nurse object
    staff = new Nurse("Mary Wanjiku", "NUR001", 60000, 10000);

    cout << "\n========== NURSE DETAILS ==========" << endl;

    staff->displayDetails();

    // Runtime polymorphism
    cout << "Total Salary: Ksh " << staff->calculateSalary() << endl;

    delete staff;

    return 0;
}
