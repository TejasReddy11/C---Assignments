#include <stdio.h>

int main(void) {
    int pin;
    int choice = 0;
    float balance = 1000.0f;
    float amount;

    printf("Welcome to the ATM!\n");
    printf("Enter your 4-digit PIN: ");
    scanf("%d", &pin);


    if (pin != 1234) {
        printf("Incorrect PIN. Access denied.\n");
        return 0;
    }

    printf("PIN verified!\n");

    do {
        printf("\n--- ATM Menu ---\n");
        printf("1. Check Balance\n");
        printf("2. Deposit Money\n");
        printf("3. Withdraw Cash\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Current Balance: %.2f\n", balance);
                break;

            case 2:
                printf("Enter amount to deposit: ");
                scanf("%f", &amount);

                if (amount > 0) {
                    balance += amount;
                    printf("Deposited successfully. New Balance: %.2f\n", balance);
                } else {
                    printf("Invalid amount. Please enter a positive amount.\n");
                }
                break;

            case 3:
                printf("Enter amount to withdraw: ");
                scanf("%f", &amount);

                if (amount <= 0) {
                    printf("Invalid amount. Please enter a positive amount.\n");
                } else if (amount > balance) {
                    printf("Insufficient balance! Your balance is %.2f.\n", balance);
                } else {
                    balance -= amount;
                    printf("Please collect your cash. Remaining Balance: %.2f\n", balance);
                }
                break;

            case 4:
                printf("Thank you for using the ATM. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please select a number from 1 to 4.\n");
                break;
        }
    } while (choice != 4);

    return 0;
}