#include <stdio.h>

struct Account {
    int accNo;
    char name[50];
    float balance;
};

struct Account acc[10];   // store max 10 accounts
int total = 0;

void createAccount() {
    printf("\nCreate Account\n");

    printf("Account Number: ");
    scanf("%d", &acc[total].accNo);

    printf("Name: ");
    scanf(" %[^\n]", acc[total].name);

    printf("Balance: ");
    scanf("%f", &acc[total].balance);

    total++;
    printf("Account Created\n");
}

void showAccount() {
    int number, i, found = 0;

    printf("\nEnter Account Number: ");
    scanf("%d", &number);

    for (i = 0; i < total; i++) {
        if (acc[i].accNo == number) {
            printf("Account No: %d\n", acc[i].accNo);
            printf("Name: %s\n", acc[i].name);
            printf("Balance: %.2f\n", acc[i].balance);
            found = 1;
        }
    }

    if (!found)
        printf("Account Not Found\n");
}

void deposit() {
    int number, i;
    float amount;

    printf("\nAccount Number: ");
    scanf("%d", &number);

    for (i = 0; i < total; i++) {
        if (acc[i].accNo == number) {
            printf("Deposit Amount: ");
            scanf("%f", &amount);
            acc[i].balance += amount;
            printf("Money Deposited\n");
            return;
        }
    }

    printf("Account Not Found\n");
}

void withdraw() {
    int number, i;
    float amount;

    printf("\nAccount Number: ");
    scanf("%d", &number);

    for (i = 0; i < total; i++) {
        if (acc[i].accNo == number) {
            printf("Withdraw Amount: ");
            scanf("%f", &amount);

            if (amount > acc[i].balance)
                printf("Not Enough Balance\n");
            else {
                acc[i].balance -= amount;
                printf("Money Withdrawn\n");
            }
            return;
        }
    }

    printf("Account Not Found\n");
}

int main() {
    int choice;

    do {
        printf("\n1. Create Account");
        printf("\n2. Show Account");
        printf("\n3. Deposit");
        printf("\n4. Withdraw");
        printf("\n5. Exit");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        if (choice == 1)
            createAccount();
        else if (choice == 2)
            showAccount();
        else if (choice == 3)
            deposit();
        else if (choice == 4)
            withdraw();
        else if (choice == 5)
            printf("Thank You\n");
        else
            printf("Invalid Choice\n");

    } while (choice != 5);

    return 0;
}

