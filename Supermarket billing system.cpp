#include <stdio.h>
#include <string.h>

#define SIZE 4

void displayInventory(int codes[], int qty[], int price[]);
void addToCart(int codes[], int stock[], int price[], int cart[], int cartQty[]);
int calculateBill(int cart[], int cartQty[], int price[]);
void showInvoice(char name[], char cnic[], int total);

int main() {
    int codes[SIZE] = {1,2,3,4};
    int stock[SIZE] = {50,10,20,8};
    int price[SIZE] = {100,200,300,150};
    int cart[SIZE] = {0}, cartQty[SIZE] = {0};

    char name[50], cnic[20];
    int total = 0, choice;

    printf("Enter Customer Name: ");
    scanf(" %[^\n]", name);
    printf("Enter CNIC: ");
    scanf("%s", cnic);

    do {
        printf("\n1. Display Inventory\n2. Add to Cart\n3. Checkout\n4. Exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                displayInventory(codes, stock, price);
                break;
            case 2:
                addToCart(codes, stock, price, cart, cartQty);
                break;
            case 3:
                total = calculateBill(cart, cartQty, price);

                char code[20];
                printf("Enter promo code: ");
                scanf("%s", code);

                if(strcmp(code, "Eid2025") == 0) {
                    printf("Discount Applied!\n");
                    total *= 0.75;
                }

                showInvoice(name, cnic, total);
                break;
        }
    } while(choice != 4);

    return 0;
}

void displayInventory(int codes[], int qty[], int price[]) {
    for(int i = 0; i < SIZE; i++)
        printf("Code:%d Qty:%d Price:%d\n", codes[i], qty[i], price[i]);
}

void addToCart(int codes[], int stock[], int price[], int cart[], int cartQty[]) {
    int code, qty;
    printf("Enter product code: ");
    scanf("%d", &code);

    for(int i = 0; i < SIZE; i++) {
        if(codes[i] == code) {
            printf("Enter quantity: ");
            scanf("%d", &qty);

            if(stock[i] >= qty) {
                cart[i] += code;
                cartQty[i] += qty;
                stock[i] -= qty;
            } else {
                printf("Not enough stock!\n");
            }
        }
    }
}

int calculateBill(int cart[], int cartQty[], int price[]) {
    int total = 0;
    for(int i = 0; i < SIZE; i++) {
        total += cartQty[i] * price[i];
    }
    return total;
}

void showInvoice(char name[], char cnic[], int total) {
    printf("\n--- INVOICE ---\n");
    printf("Name: %s\nCNIC: %s\nTotal Bill: %d\n", name, cnic, total);
}
