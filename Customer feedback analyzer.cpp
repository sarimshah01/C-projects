#include <stdio.h>
#include <string.h>

int main() {
    char feedback[200], updated[300];

    printf("Enter customer feedback: ");
    fgets(feedback, sizeof(feedback), stdin);

    // Remove newline
    feedback[strcspn(feedback, "\n")] = 0;

    // 1. Count characters
    printf("Total characters: %lu\n", strlen(feedback));

    // 2. Check for good or bad
    if (strstr(feedback, "good"))
        printf("The word 'good' exists.\n");

    if (strstr(feedback, "bad"))
        printf("The word 'bad' exists.\n");

    // 3. Replace bad with not good
    char *pos = strstr(feedback, "bad");

    if (pos != NULL) {
        int index = pos - feedback;

        // Copy before bad
        strncpy(updated, feedback, index);
        updated[index] = '\0';

        // Add not good
        strcat(updated, "not good");

        // Add remaining string after bad
        strcat(updated, pos + 3);

        printf("Updated feedback: %s\n", updated);
    } else {
        printf("No replacement needed.\n");
    }

    return 0;
}
