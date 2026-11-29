#include <stdio.h>
#include <stdlib.h>

#define SIZE 3

int queue[SIZE];
int front = -1, rear = -1;

void insert() {
    int item;

    // Check for Queue Overflow
    if ((rear + 1) % SIZE == front) {
        printf("\nQueue Overflow! Cannot insert element (Queue is full).\n");
        return;
    }

    printf("Enter the integer to insert: ");
    scanf("%d", &item);

    if (front == -1) {

        front = rear = 0;
    } else {

        rear = (rear + 1) % SIZE;
    }

    queue[rear] = item;
    printf("Successfully inserted %d into the queue.\n", item);
}

void delete() {
    // Check for Queue Underflow
    if (front == -1) {
        printf("\nQueue Underflow! Queue is empty, nothing to delete.\n");
        return;
    }

    printf("Deleted element: %d\n", queue[front]);

    if (front == rear) {

        front = rear = -1;
    } else {

        front = (front + 1) % SIZE;
    }
}

void display() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\nCircular Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main() {
    int choice;

    while (1) {
        printf("\n--- Circular Queue Menu ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice (1-4): ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program...\n");
                printf("1WA25CS007!");
                exit(0);
            default:
                printf("Invalid choice! Please enter a number between 1 and 4.\n");
        }
    }

    return 0;
}
