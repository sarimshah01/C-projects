#include <stdio.h>
#include <string.h>

#define MAX_TICKETS 100


struct Ticket {
    char name[50];
    char passport[20];
    char airline[40];
    char departure[30];
    char destination[30];
    char travelClass[20];   
    char seatType[20];      
    char meal[20];         
    char flightType[20];    
    int seatNumber;
};

struct Ticket tickets[MAX_TICKETS];
int ticketCount = 0;


const char *expensiveAirlines[] = {
    "Emirates", "Qatar Airways", "Etihad Airways", "Singapore Airlines", "Turkish Airlines"
};


const char *budgetAirlines[] = {
    "Fly Jinnah", "Air Blue", "PIA", "Fly Dubai", "Serene Air"
};


void showAirlines() {
    printf("\n--- Expensive Airlines (Premium) ---\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s\n", i+1, expensiveAirlines[i]);
    }

    printf("\n--- Budget-Friendly Airlines ---\n");
    for (int i = 0; i < 5; i++) {
        printf("%d. %s\n", i+6, budgetAirlines[i]);
    }
}


void bookTicket() {
    if (ticketCount >= MAX_TICKETS) {
        printf("\nAll seats are booked!\n");
        return;
    }

    struct Ticket t;
    int choice, classChoice, seatChoice, mealChoice, flightChoice;

    printf("\nEnter passenger name: ");
    scanf(" %[^\n]", t.name);

    printf("Enter passport number: ");
    scanf(" %[^\n]", t.passport);

    
    showAirlines();
    printf("Choose airline (1-10): ");
    scanf("%d", &choice);

    if (choice >= 1 && choice <= 5)
        strcpy(t.airline, expensiveAirlines[choice-1]);
    else if (choice >= 6 && choice <= 10)
        strcpy(t.airline, budgetAirlines[choice-6]);
    else {
        printf("Invalid airline choice!\n");
        return;
    }

    printf("Enter Departure City: ");
    scanf(" %[^\n]", t.departure);

    printf("Enter Destination City: ");
    scanf(" %[^\n]", t.destination);

    printf("\nChoose Travel Class:\n1. Economy\n2. Business\n3. First\nChoice: ");
    scanf("%d", &classChoice);
    switch(classChoice) {
        case 1: strcpy(t.travelClass, "Economy"); break;
        case 2: strcpy(t.travelClass, "Business"); break;
        case 3: strcpy(t.travelClass, "First Class"); break;
        default: strcpy(t.travelClass, "Economy");
    }

    printf("\nChoose Seat Type:\n1. Window\n2. Aisle\nChoice: ");
    scanf("%d", &seatChoice);
    strcpy(t.seatType, (seatChoice == 1) ? "Window" : "Aisle");

    printf("\nChoose Meal:\n1. Veg\n2. Non-Veg\nChoice: ");
    scanf("%d", &mealChoice);
    strcpy(t.meal, (mealChoice == 1) ? "Veg" : "Non-Veg");

    printf("\nFlight Type:\n1. Direct Flight\n2. Connecting Flight\nChoice: ");
    scanf("%d", &flightChoice);
    strcpy(t.flightType, (flightChoice == 1) ? "Direct" : "Connecting");

    t.seatNumber = ticketCount + 1;
    tickets[ticketCount++] = t;

    printf("\n? Ticket booked successfully!\n");
    printf("Passenger: %s\nPassport: %s\nAirline: %s\n", t.name, t.passport, t.airline);
    printf("From %s to %s\n", t.departure, t.destination);
    printf("Class: %s | Seat: %s | Meal: %s\n", t.travelClass, t.seatType, t.meal);
    printf("Flight Type: %s\n", t.flightType);
    printf("Seat Number: %d\n", t.seatNumber);
}


void viewTickets() {
    if (ticketCount == 0) {
        printf("\nNo tickets booked yet!\n");
        return;
    }
    printf("\n--- All Booked Tickets ---\n");
    for (int i = 0; i < ticketCount; i++) {
        printf("%d) %s | %s | %s -> %s | %s (%s Seat, %s Meal, %s)\n", 
               i+1, tickets[i].name, tickets[i].airline, tickets[i].departure, tickets[i].destination, 
               tickets[i].travelClass, tickets[i].seatType, tickets[i].meal, tickets[i].flightType);
    }
}

int main() {
    int choice;
    do {
        printf("\n===== Airline Ticketing System =====\n");
        printf("1. Show Airlines\n");
        printf("2. Book Ticket\n");
        printf("3. View Booked Tickets\n");
        printf("4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: showAirlines(); break;
            case 2: bookTicket(); break;
            case 3: viewTickets(); break;
            case 4: printf("\nExiting system...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while(choice != 4);

    return 0;
}
