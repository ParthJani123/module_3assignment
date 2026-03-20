#include <stdio.h>

int main() {

    int choice, quantity;
    int total = 0;
    int amount;
    char more;

    do {

        printf("\n------ MENU ------\n");
        printf("1. Pizza  - 180 Rs\n");
        printf("2. Burger - 100 Rs\n");
        printf("3. Dosa   - 120 Rs\n");
        printf("4. Idli   - 50 Rs\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                printf("You selected Pizza\n");
                printf("Enter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 180;
                break;

            case 2:
                printf("You selected Burger\n");
                printf("Enter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 100;
                break;

            case 3:
                printf("You selected Dosa\n");
                printf("Enter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 120;
                break;

            case 4:
                printf("You selected Idli\n");
                printf("Enter quantity: ");
                scanf("%d", &quantity);
                amount = quantity * 50;
                break;

            default:
                printf("Invalid choice!\n");
                amount = 0;
        }

        total += amount;

        printf("Amount: %d\n", amount);
        printf("Total Amount = %d\n", total);

        printf("Do you want more orders? (y/n): ");
        scanf(" %c", &more);

    } while(more == 'y' || more == 'Y');

    printf("\n===== FINAL BILL =====\n");
    printf("Total to pay = %d Rs\n", total);

    return 0;
}