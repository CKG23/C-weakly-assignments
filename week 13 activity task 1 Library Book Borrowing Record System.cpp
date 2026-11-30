
#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string bookTitle;
    char choice;

    // Open the file in append mode to preserve existing records
    ofstream file("borrowed_books.txt", ios::app);

    // Check whether the file opened successfully
    if (!file.is_open()) {
        cout << "Error: Unable to open borrowed_books.txt!" << endl;
        return 1;
    }

    cout << "===== LIBRARY BOOK BORROWING SYSTEM =====" << endl;

    do {
        cout << "\nEnter Book Title: ";
        getline(cin, bookTitle);

        // Reject empty titles
        while (bookTitle.empty()) {
            cout << "Book title cannot be empty. Try again: ";
            getline(cin, bookTitle);
        }

        // Write the book title to the file
        file << bookTitle << endl;

        // Verify that writing was successful
        if (file.good()) {
            cout << "Book title successfully saved to borrowed_books.txt!" << endl;
        } else {
            cout << "Error: Failed to save the book title!" << endl;
            file.close();
            return 1;
        }

        cout << "\nDo you want to add another book? (Y/N): ";
        cin >> choice;

        // Clear the leftover newline before the next getline()
        cin.ignore(10000, '\n');

    } while (choice == 'Y' || choice == 'y');

    // Close the file
    file.close();

    cout << "\nAll records have been saved successfully!" << endl;

    return 0;
}
