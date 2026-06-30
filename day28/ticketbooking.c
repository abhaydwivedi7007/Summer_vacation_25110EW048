#include <stdio.h>
int main() {
    int seats[10] = {0}, choice, seatNo;
    while(1) {
        printf("\n1.View Seats 2.Book Seat 3.Exit\nChoice: "); scanf("%d", &choice);
        if(choice == 1) {
            for(int i=0; i<10; i++) printf("Seat %d: %s\n", i+1, seats[i] ? "Booked" : "Available");
        } else if(choice == 2) {
            printf("Enter Seat No (1-10): "); scanf("%d", &seatNo);
            if(seatNo >=1 && seatNo <=10 && seats[seatNo-1] == 0) {
                seats[seatNo-1] = 1; printf("Booked Successfully!\n");
            } else printf("Seat unavailable or invalid.\n");
        } else break;
    }
    return 0;
}