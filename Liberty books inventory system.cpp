#include <stdio.h>
#include <string.h>

#define MAX 100

void addBook(int isbns[], char titles[][50], float prices[], int quantities[], int *count);
void processSale(int isbns[], int quantities[], int count);
void lowStockReport(int isbns[], char titles[][50], float prices[], int quantities[], int count);

int main() {
    int isbns[MAX], quantities[MAX], count = 0;
    char titles[MAX][50];
    float prices[MAX];
    int choice;

    do {
        printf("\n--- LIBERTY BOOKS MENU ---\n");
        printf("1. Add New Book\n");
        printf("2. Process Sale\n");
        printf("3. Low Stock Report\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                addBook(isbns, titles, prices, quantities, &count);
                break;
            case 2:
                processSale(isbns, quantities, count);
                break;
            case 3:
                lowStockReport(isbns, titles, prices, quantities, count);
                break;
        }
    } while(choice != 4);

    return 0;
}

void addBook(int isbns[], char titles[][50], float prices[], int quantities[], int *count) {
    int isbn, i;

    printf("Enter ISBN: ");
    scanf("%d", &isbn);

    // Check duplicate
    for(i = 0; i < *count; i++) {
        if(isbns[i] == isbn) {
            printf("Duplicate ISBN!\n");
            return;
        }
    }

    isbns[*count] = isbn;
    printf("Enter Title: ");
    scanf(" %[^\n]", titles[*count]);
    printf("Enter Price: ");
    scanf("%f", &prices[*count]);
    printf("Enter Quantity: ");
    scanf("%d", &quantities[*count]);

    (*count)++;
    printf("Book Added Successfully!\n");
}

void processSale(int isbns[], int quantities[], int count) {
    int isbn, sold, i, found = 0;

    printf("Enter ISBN: ");
    scanf("%d", &isbn);

    for(i = 0; i < count; i++) {
        if(isbns[i] == isbn) {
            found = 1;
            printf("Enter copies sold: ");
            scanf("%d", &sold);

            if(quantities[i] >= sold) {
                quantities[i] -= sold;
                printf("Sale processed!\n");
            } else {
                printf("Not enough stock!\n");
            }
        }
    }

    if(!found)
        printf("Book not found!\n");
}

void lowStockReport(int isbns[], char titles[][50], float prices[], int quantities[], int count) {
    int i;
    printf("\n--- LOW STOCK BOOKS ---\n");

    for(i = 0; i < count; i++) {
        if(quantities[i] < 5) {
            printf("ISBN: %d | Title: %s | Qty: %d\n", isbns[i], titles[i], quantities[i]);
        }
    }
}
