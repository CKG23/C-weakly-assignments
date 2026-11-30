
#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *file;
    double amount, totalSales = 0.0;
    int count = 0;

    // Open sales.txt for reading
    file = fopen("sales.txt", "r");

    // Check if the file opened successfully
    if (file == NULL) {
        printf("Error: Unable to open sales.txt!\n");
        return 1;
    }

    // Read transaction amounts from the file
    while (fscanf(file, "%lf", &amount) == 1) {
        totalSales += amount;
        count++;
    }

    // Display total sales and transaction count
    printf("===== DAILY SALES REPORT =====\n");

    if (count == 0) {
        printf("No sales transactions found.\n");
    } else {
        printf("Number of Transactions: %d\n", count);
        printf("Total Sales: Ksh %.2f\n", totalSales);
    }

    // Close the file after reading
    fclose(file);

    printf("File closed successfully.\n");

    return 0;
}
