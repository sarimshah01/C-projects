#include <stdio.h>
#include <string.h>

int main() {
    char names[10][50], temp[50];

    printf("Enter 10 student names:\n");
    for (int i = 0; i < 10; i++) {
        fgets(names[i], sizeof(names[i]), stdin);
        names[i][strcspn(names[i], "\n")] = 0;
    }

    // Sorting using strcmp
    for (int i = 0; i < 9; i++) {
        for (int j = i + 1; j < 10; j++) {
            if (strcmp(names[i], names[j]) > 0) {
                // Swap using strcpy
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    printf("\nSorted Names:\n");
    for (int i = 0; i < 10; i++) {
        printf("%s\n", names[i]);
    }

    return 0;
}
