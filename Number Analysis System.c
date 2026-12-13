#include <stdio.h>

int main(void) {
    int choice = 0;

    do {
        printf("\n=== Number Analysis System ===\n");
        printf("1. Prime Number Check\n");
        printf("2. Palindrome Number Check\n");
        printf("3. Armstrong Number Check\n");
        printf("4. Perfect Number Check\n");
        printf("5. Exit\n");
        printf("Enter your choice (1-5): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int num;
                int is_prime = 1; 

                printf("Enter a number: ");
                scanf("%d", &num);

                if (num <= 1) {
                    is_prime = 0;
                } else {
                    for (int i = 2; i * i <= num; i++) {
                        if (num % i == 0) {
                            is_prime = 0;
                            break;
                        }
                    }
                }

                if (is_prime) {
                    printf("%d is a PRIME number.\n", num);
                } else {
                    printf("%d is NOT a PRIME number.\n", num);
                }
                break;
            }

            case 2: {
                int num;
                printf("Enter a number: ");
                scanf("%d", &num);


                if (num < 0) {
                    printf("%d is NOT a PALINDROME number.\n", num);
                } else {
                    int original = num;
                    int reversed = 0;

                    while (num > 0) {
                        int digit = num % 10;
                        reversed = reversed * 10 + digit;
                        num = num / 10;
                    }

                    if (original == reversed) {
                        printf("%d is a PALINDROME number.\n", original);
                    } else {
                        printf("%d is NOT a PALINDROME number.\n", original);
                    }
                }
                break;
            }

            case 3: {
                int num;
                printf("Enter a number: ");
                scanf("%d", &num);


                if (num < 0) {
                    printf("%d is NOT an ARMSTRONG number.\n", num);
                } else if (num == 0) {
                    printf("0 is an ARMSTRONG number.\n");
                } else {
                    int temp = num;
                    int digits = 0;

                    while (temp > 0) {
                        digits++;
                        temp = temp / 10;
                    }

                    temp = num;
                    int sum = 0;

                    while (temp > 0) {
                        int digit = temp % 10;
                        int power = 1;

                        for (int i = 0; i < digits; i++) {
                            power = power * digit;
                        }

                        sum += power;
                        temp = temp / 10;
                    }

                    if (sum == num) {
                        printf("%d is an ARMSTRONG number.\n", num);
                    } else {
                        printf("%d is NOT an ARMSTRONG number.\n", num);
                    }
                }
                break;
            }

            case 4: {
                int num;
                printf("Enter a number: ");
                scanf("%d", &num);

                // Perfect numbers are positive numbers greater than 1
                if (num <= 1) {
                    printf("%d is NOT a PERFECT number.\n", num);
                } else {
                    int sum = 0;

                    // Sum all proper divisors (strictly less than num)
                    for (int i = 1; i < num; i++) {
                        if (num % i == 0) {
                            sum += i;
                        }
                    }

                    if (sum == num) {
                        printf("%d is a PERFECT number.\n", num);
                    } else {
                        printf("%d is NOT a PERFECT number.\n", num);
                    }
                }
                break;
            }

            case 5:
                printf("Exiting Number Analysis System. Goodbye!\n");
                break;

            default:
                printf("Invalid choice! Please enter a number from 1 to 5.\n");
                break;
        }
    } while (choice != 5);

    return 0;
}