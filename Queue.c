#include<stdio.h>
#define SIZE 5
int queue[SIZE];
int front,rear=-1;
int isEmpty(){
    if(rear==-1){
        printf("qUEUE IS empty");
    }
    return 0;
}
int isFull(){
    if(rear==SIZE-1){
        printf("Queue is full");
    }
    return 0;
}
void display() {
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int enqueue(int value) {
    if (isFull()) {
        return 0;
    }

    if (rear == -1) {
        front = 0; // Initialize front when the first element is added
    }

    rear++;
    queue[rear] = value;
    return 1;
}
int dequeue(int *value) {
    if (isEmpty()) {
        return 0;
    }

    *value = queue[front];
    front++;

    // Reset front and rear when the queue becomes empty
    if (front > rear) {
        front = -1;
        rear = -1;
    }

    return 1;
}
int main() {
    while (1)
    {
    int choice, value;
    printf("\n--- Queue Menu ---\n");
    printf("1. IsEmpty\n");
    printf("2. IsFull\n");
    printf("3. Enqueue\n");
    printf("4. Dequeue\n");
    printf("5. Display\n");
    printf("0. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:
        if (isEmpty()) {
            printf("Queue is empty.\n");
        } else {
            printf("Queue is not empty.\n");
        }
        break;
    case 2:
        if (isFull()) {
            printf("Queue is full.\n");
        } else {
            printf("Queue is not full.\n");
        }
        break;
    case 3:
        printf("Enter value to enqueue: ");
        scanf("%d", &value);
        if (enqueue(value)) {
            printf("Value enqueued successfully.\n");
        } else {
            printf("Failed to enqueue value.\n");
        }
        break;
    case 4:
        if (dequeue(&value)) {
            printf("Value dequeued: %d\n", value);
        } else {
            printf("Failed to dequeue value.\n");
        }
        break;
    case 5:
        display();
        break;
    case 0:
        printf("Exiting...\n");
        return 0;

    default:
        printf("Invalid choice. Please try again.\n");
        break;
    }
}
}
