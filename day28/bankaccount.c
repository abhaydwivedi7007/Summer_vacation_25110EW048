#include <stdio.h>
int main() {
    float bal = 0, amt; int choice;
    while(1) {
        printf("\n1.Deposit 2.Withdraw 3.Check Balance 4.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) { printf("Amount: "); scanf("%f", &amt); bal += amt; }
        else if(choice == 2) { 
            printf("Amount: "); scanf("%f", &amt); 
            if(amt <= bal) bal -= amt; else printf("Insufficient balance!\n");
        }
        else if(choice == 3) printf("Balance: %.2f\n", bal);
        else break;
    }
    return 0;
}