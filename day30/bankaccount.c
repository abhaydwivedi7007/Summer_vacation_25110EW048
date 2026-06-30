#include <stdio.h>
#include <string.h>

// Structure to hold account details
struct Account {
    int accNo;
    char name[50];
    float balance;
};

// Global array and counter to hold accounts
struct Account bank[100];
int totalAccounts = 0;

// Function to Create a New Account
void createAccount() {
    printf("\n--- Create Account ---\n");
    printf("Enter Account Number: ");
    scanf("%d", &bank[totalAccounts].accNo);
    
    // Check if account already exists
    for(int i = 0; i < totalAccounts; i++) {
        if(bank[i].accNo == bank[totalAccounts].accNo) {
            printf("Error: Account number already exists!\n");
            return;
        }
    }

    printf("Enter Account Holder Name: ");
    scanf(" %[^\n]", bank[totalAccounts].name);
    
    bank[totalAccounts].balance = 0.0; // Initial balance is zero
    totalAccounts++;
    printf("--> Account created successfully!\n");
}

// Function to Deposit Money
void deposit() {
    int searchAcc;
    float amount;
    printf("\n--- Deposit Funds ---\n");
    printf("Enter Account Number: ");
    scanf("%d", &searchAcc);
    
    for(int i = 0; i < totalAccounts; i++) {
        if(bank[i].accNo == searchAcc) {
            printf("Enter amount to deposit: ");
            scanf("%f", &amount);
            if(amount > 0) {
                bank[i].balance += amount;
                printf("--> Deposit successful. New Balance: $%.2f\n", bank[i].balance);
            } else {
                printf("Error: Invalid amount.\n");
            }
            return;
        }
    }
    printf("Error: Account not found.\n");
}

// Function to Display All Accounts
void displayAccounts() {
    printf("\n--- All Bank Accounts ---\n");
    if(totalAccounts == 0) {
        printf("No accounts found.\n");
        return;
    }
    printf("%-10s | %-20s | %-10s\n", "Acc No", "Name", "Balance");
    printf("-------------------------------------------------\n");
    for(int i = 0; i < totalAccounts; i++) {
        printf("%-10d | %-20s | $%-9.2f\n", bank[i].accNo, bank[i].name, bank[i].balance);
    }
}

// Main Menu
int main() {
    int choice;
    
    while(1) {
        printf("\n===== GLOBAL SECURE BANK =====\n");
        printf("1. Create New Account\n");
        printf("2. Deposit Funds\n");
        printf("3. Display All Accounts\n");
        printf("4. Exit\n");
        printf("Choose an operation: ");
        scanf("%d", &choice);
        
        switch(choice) {
            case 1: createAccount(); break;
            case 2: deposit(); break;
            case 3: displayAccounts(); break;
            case 4: printf("Thank you for using Global Secure Bank. Goodbye!\n"); return 0;
            default: printf("Invalid choice. Please try again.\n");
        }
    }
    return 0;
}