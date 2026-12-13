#include <stdio.h>

int main(void) {
    int choice;
    double balance = 0.0;
    double amount;

    do {
        printf("\n=== Banking Transaction Simulator ===\n");
        printf("1. Deposit\n");
        printf("2. Withdrawal\n");
        printf("3. Balance Enquiry\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input! Please enter a number between 1 and 4.\n");
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {
                /* clear invalid non-numeric input */
            }
            choice = 0;
            continue;
        }

        switch (choice) {
            case 1:
                /* Loop until a valid deposit amount (> 0) is entered */
                do {
                    printf("Enter deposit amount: ");
                    if (scanf("%lf", &amount) != 1) {
                        printf("Invalid input! Please enter a valid amount.\n");
                        int ch;
                        while ((ch = getchar()) != '\n' && ch != EOF) {
                        }
                        amount = -1.0;
                        continue;
                    }

                    if (amount <= 0.0) {
                        printf("Error: Deposit amount must be greater than zero. Try again.\n");
                    }
                } while (amount <= 0.0);

                balance += amount;
                printf("Deposit successful! Updated balance: %.2f\n", balance);
                break;

            case 2:
                /* Loop until a valid withdrawal amount (0 < amount <= balance) is entered */
                do {
                    printf("Enter withdrawal amount: ");
                    if (scanf("%lf", &amount) != 1) {
                        printf("Invalid input! Please enter a valid amount.\n");
                        int ch;
                        while ((ch = getchar()) != '\n' && ch != EOF) {
                        }
                        amount = -1.0;
                        continue;
                    }

                    if (amount <= 0.0) {
                        printf("Error: Withdrawal amount must be greater than zero. Try again.\n");
                    } else if (amount > balance) {
                        printf("Error: Insufficient balance! Available balance: %.2f. Try again.\n", balance);
                    }
                } while (amount <= 0.0 || amount > balance);

                balance -= amount;
                printf("Withdrawal successful! Updated balance: %.2f\n", balance);
                break;

            case 3:
                printf("Current account balance: %.2f\n", balance);
                break;

            case 4:
                printf("Thank you for using the Banking Transaction Simulator. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select an option from 1 to 4.\n");
                break;
        }
    } while (choice != 4);

    return 0;
}