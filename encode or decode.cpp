#include <stdio.h>
#include <string.h>

void reverse(char str[]);
void encodeMessage(char msg[]);
void decodeMessage(char msg[]);

int main() {
    char msg[100];
    int choice;

    do {
        printf("\n1.Encode\n2.Decode\n3.Exit\n");
        scanf("%d",&choice);
        getchar();

        if(choice == 1 || choice == 2) {
            printf("Enter message: ");
            fgets(msg,100,stdin);
            msg[strcspn(msg,"\n")] = 0;

            if(choice == 1)
                encodeMessage(msg);
            else
                decodeMessage(msg);
        }

    } while(choice != 3);

    return 0;
}

void reverse(char str[]) {
    int i, len = strlen(str);
    for(i=0;i<len/2;i++) {
        char temp = str[i];
        str[i] = str[len-i-1];
        str[len-i-1] = temp;
    }
}

void encodeMessage(char msg[]) {
    reverse(msg);

    for(int i=0; msg[i]; i++) {
        msg[i] ^= (1<<1); // toggle 2nd bit
        msg[i] ^= (1<<4); // toggle 5th bit
    }

    printf("Encoded: %s\n", msg);
}

void decodeMessage(char msg[]) {
    for(int i=0; msg[i]; i++) {
        msg[i] ^= (1<<1);
        msg[i] ^= (1<<4);
    }

    reverse(msg);
    printf("Decoded: %s\n", msg);
}
