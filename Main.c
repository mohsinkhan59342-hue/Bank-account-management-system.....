#include <stdio.h>
#include <string.h>

struct BankAccount {
    int accountNumber;
    char name[50];
    float balance;
};

void createAccount(struct BankAccount *acc) {
    printf("\nEnter Account Number: ");
    scanf("%d", &acc->accountNumber);

    printf("Enter Name: ");
    scanf("%s", acc->name);

    acc->balance = 0.0;
    printf("Account Created Successfully!\n");
}

void displayAccount(struct BankAccount acc) {
    printf("\n----- Account Details -----\n");
    printf("Account Number: %d\n", acc.accountNumber);
    printf("Name: %s\n", acc.name);
    printf("Balance: %.2f\n", acc.balance);
}

void deposit(struct BankAccount *acc) {
    float amount;
    printf("\nEnter amount to deposit: ");
    scanf("%f", &amount);

    acc->balance += amount;
    printf("Amount Deposited Successfully!\n");
}

void withdraw(struct BankAccount *acc) {
    float amount;
    printf("\nEnter amount to withdraw: ");
    scanf("%f", &amount);

    if (amount > acc->balance) {
        printf("Insufficient Balance!\n");
    } else {
        acc->balance -= amount;
        printf("Amount Withdrawn Successfully!\n");
    }
}

int main() {
    struct BankAccount acc;
    int choice;

    while (1) {
        printf("\n===== Bank Account Management System =====\n");
        printf("1. Create Account\n");
        printf("2. Display Account Details\n");
        printf("3. Deposit Money\n");
        printf("4. Withdraw Money\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                createAccount(&acc);
                break;
            
            case 2:
                displayAccount(acc);
                break;

            case 3:
                deposit(&acc);
                break;

            case 4:
                withdraw(&acc);
                break;

            case 5:
                printf("Exiting Program...\n");
                return 0;

            default:
                printf("Invalid Choice! Try Again.\n");
        }
    }
}
