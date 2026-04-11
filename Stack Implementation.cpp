#include <stdio.h>
#define MAX 5

void push(int stack[], int *top);
void pop(int stack[], int *top);
void peek(int stack[], int top);
void display(int stack[], int top);

int main() {
    int stack[MAX], top = -1, choice;

    do {
        printf("\n1.Push 2.Pop 3.Peek 4.Display 5.Exit\n");
        scanf("%d",&choice);

        switch(choice) {
            case 1: push(stack,&top); break;
            case 2: pop(stack,&top); break;
            case 3: peek(stack,top); break;
            case 4: display(stack,top); break;
        }
    } while(choice != 5);

    return 0;
}

void push(int stack[], int *top) {
    if(*top == MAX-1) {
        printf("Overflow!\n");
        return;
    }
    (*top)++;
    printf("Enter value: ");
    scanf("%d",&stack[*top]);
}

void pop(int stack[], int *top) {
    if(*top == -1) {
        printf("Underflow!\n");
        return;
    }
    printf("Popped: %d\n", stack[*top]);
    (*top)--;
}

void peek(int stack[], int top) {
    if(top == -1)
        printf("Empty\n");
    else
        printf("Top: %d\n", stack[top]);
}

void display(int stack[], int top) {
    for(int i=top;i>=0;i--)
        printf("%d ", stack[i]);
    printf("\n");
}
