#include <stdio.h>

#define SIZE 3

int stack[SIZE];
int top = -1;

int isEmpty(void) {
    return top == -1;
}

int isFull(void) {
    return top == SIZE - 1;
}

int peek(int *value) {
    if (isEmpty()) {
        return 0;
    }

    *value = stack[top];
    return 1;
}

int pop(int *value) {
    if (isEmpty()) {
        return 0;
    }

    *value = stack[top];
    top--;
    return 1;
}

int push(int value) {
    if (isFull()) {
        return 0;
    }

    top++;
    stack[top] = value;
    return 1;
}

int main(void) {
    int choice, value;

    do {
        printf("\n--- Stack Menu ---\n");
        printf("1. IsEmpty\n");
        printf("2. IsFull\n");
        printf("3. Peek\n");
        printf("4. Pop\n");
        printf("5. Push\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Please enter an integer.\n");
            return 1;
        }

        switch (choice) {
            case 1:
                if (isEmpty()) {
                    printf("Stack is empty.\n");
                } else {
                    printf("Stack has items.\n");
                }
                break;

            case 2:
                if (isFull()) {
                    printf("Stack is full.\n");
                } else {
                    printf("Space available.\n");
                }
                break;

            case 3:
                if (peek(&value)) {
                    printf("Top value: %d\n", value);
                } else {
                    printf("Stack is empty.\n");
                }
                break;

            case 4:
                if (pop(&value)) {
                    printf("Removed: %d\n", value);
                } else {
                    printf("Stack is empty.\n");
                }
                break;

            case 5:
                printf("Enter value to push: ");
                if (scanf("%d", &value) != 1) {
                    printf("Please enter an integer.\n");
                    return 1;
                }

                if (push(value)) {
                    printf("Added: %d\n", value);
                } else {
                    printf("Stack is full.\n");
                }
                break;

            case 0:
                printf("Goodbye.\n");
                break;

            default:
                printf("Choose a number from 0 to 5.\n");
        }
    } while (choice != 0);

    return 0;
}