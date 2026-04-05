#include <stdio.h>
#include <string.h>

int main() {
    char email[100], domain[100];
    char *ptr;

    printf("Enter email address: ");
    fgets(email, sizeof(email), stdin);

    // Remove newline
    email[strcspn(email, "\n")] = 0;

    // Find @
    ptr = strchr(email, '@');

    if (ptr != NULL) {
        // Copy domain after @
        strcpy(domain, ptr + 1);
        printf("Domain: %s\n", domain);
    } else {
        printf("Invalid email format.\n");
    }

    return 0;
}
