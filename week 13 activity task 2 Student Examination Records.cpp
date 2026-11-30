
#include <iostream>
#include <fstream>
#include <cstring>
using namespace std;

// Structure to store student examination records
struct StudentRecord {
    char name[100];
    char regNumber[50];
    double totalMarks;
};

int main() {
    StudentRecord record;
    int count = 0;

    // Open the binary file for reading
    ifstream file("results.dat", ios::binary | ios::in);

    // Check whether the file exists and opens successfully
    if (!file.is_open()) {
        cout << "Error: Unable to open results.dat!" << endl;
        cout << "The file may not exist." << endl;
        return 1;
    }

    cout << "===== STUDENT EXAMINATION RESULTS =====" << endl;

    // Read student records sequentially from the binary file
    while (file.read(reinterpret_cast<char*>(&record),
                     sizeof(StudentRecord))) {

        // Ensure strings are safely null-terminated
        record.name[sizeof(record.name) - 1] = '\0';
        record.regNumber[sizeof(record.regNumber) - 1] = '\0';

        cout << "\nStudent Name: " << record.name << endl;
        cout << "Registration Number: " << record.regNumber << endl;
        cout << "Total Marks: " << record.totalMarks << endl;

        count++;
    }

    // Check whether the file contains any records
    if (count == 0) {
        cout << "\nNo student records found in the file." << endl;
    } else {
        cout << "\nTotal Students: " << count << endl;
    }

    // Close the file
    file.close();

    return 0;
}
