#include <stdio.h>

#define ROW 3
#define COL 3

void updateStatus(int grid[ROW][COL]);
void queryStatus(int grid[ROW][COL]);
void diagnostic(int grid[ROW][COL]);

int main() {
    int grid[ROW][COL] = {0};
    int choice;

    do {
        printf("\n1. Update\n2. Query\n3. Diagnostic\n4. Exit\n");
        scanf("%d", &choice);

        switch(choice) {
            case 1: updateStatus(grid); break;
            case 2: queryStatus(grid); break;
            case 3: diagnostic(grid); break;
        }
    } while(choice != 4);

    return 0;
}

void updateStatus(int grid[ROW][COL]) {
    int r,c,bit,val;
    printf("Enter row col: ");
    scanf("%d%d",&r,&c);

    printf("Enter bit (0-Power,1-Overload,2-Maintenance): ");
    scanf("%d",&bit);

    printf("Set(1) or Clear(0): ");
    scanf("%d",&val);

    if(val)
        grid[r][c] |= (1 << bit);
    else
        grid[r][c] &= ~(1 << bit);
}

void queryStatus(int grid[ROW][COL]) {
    int r,c;
    scanf("%d%d",&r,&c);

    int val = grid[r][c];

    printf("Power: %s\n", (val & 1) ? "ON" : "OFF");
    printf("Overload: %s\n", (val & 2) ? "YES" : "NO");
    printf("Maintenance: %s\n", (val & 4) ? "YES" : "NO");
}

void diagnostic(int grid[ROW][COL]) {
    int count = 0;

    for(int i=0;i<ROW;i++)
        for(int j=0;j<COL;j++)
            if(grid[i][j] & 2 || grid[i][j] & 4)
                count++;

    printf("Problematic sectors: %d\n", count);
}
