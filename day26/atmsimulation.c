#include <stdio.h>
int main() {
    int choice; float bal = 1000, amt;
    while(1) {
        printf("1.Deposit 2.Withdraw 3.Balance 4.Exit\nChoose: "); scanf("%d", &choice);
        if(choice==1) { printf("Amount: "); scanf("%f", &amt); bal += amt; }
        else if(choice==2) { printf("Amount: "); scanf("%f", &amt); if(amt<=bal) bal-=amt; else printf("Low balance\n"); }
        else if(choice==3) printf("Balance: %.2f\n", bal);
        else break;
    } return 0;
}