
#include <iostream>
using namespace std;

// Class representing a mobile money payment system
class Payment {
public:

    // Overload 1: Cash Payment
    // Accepts one parameter (amount)
    void processPayment(int amount) {
        cout << "\n--- CASH PAYMENT ---" << endl;
        cout << "Payment Method: Cash" << endl;
        cout << "Amount: Ksh " << amount << endl;
        cout << "Final Payment Amount: Ksh " << amount << endl;
    }

    // Overload 2: Card Payment
    // Accepts two parameters (amount and transactionFee)
    void processPayment(int amount, int transactionFee) {
        int finalAmount = amount + transactionFee;

        cout << "\n--- CARD PAYMENT ---" << endl;
        cout << "Payment Method: Card" << endl;
        cout << "Original Amount: Ksh " << amount << endl;
        cout << "Transaction Fee: Ksh " << transactionFee << endl;
        cout << "Calculation: " << amount << " + "
             << transactionFee << " = " << finalAmount << endl;
        cout << "Final Payment Amount: Ksh "
             << finalAmount << endl;
    }

    // Overload 3: Mobile Payment
    // Accepts three parameters (amount, fee and discount)
    void processPayment(int amount, int fee, int discount) {
        int finalAmount = amount + fee - discount;

        cout << "\n--- MOBILE MONEY PAYMENT ---" << endl;
        cout << "Payment Method: Mobile Money (M-Pesa)" << endl;
        cout << "Original Amount: Ksh " << amount << endl;
        cout << "Transaction Fee: Ksh " << fee << endl;
        cout << "Discount: Ksh " << discount << endl;
        cout << "Calculation: " << amount << " + "
             << fee << " - " << discount
             << " = " << finalAmount << endl;
        cout << "Final Payment Amount: Ksh "
             << finalAmount << endl;
    }
};

int main() {

    // Create an object of the Payment class
    Payment payment;

    cout << "=================================" << endl;
    cout << "     MOBILE MONEY PAYMENT SYSTEM" << endl;
    cout << "=================================" << endl;

    // Call the first overloaded function (Cash)
    payment.processPayment(1000);

    // Call the second overloaded function (Card)
    payment.processPayment(2000, 50);

    // Call the third overloaded function (Mobile Money)
    payment.processPayment(3000, 30, 100);

    return 0;
}
