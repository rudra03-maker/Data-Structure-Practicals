
#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void insert() {
    int value;

    if ((rear + 1) % MAX == front) {
        printf("Circular Queue Overflow!\n");
    } else {
        printf("Enter element: ");
        scanf("%d", &value);

        if (front == -1) {
            front = rear = 0;
        } else {
            rear = (rear + 1) % MAX;
        }

        queue[rear] = value;
        printf("Element inserted successfully.\n");
    }
}

void delete() {
    if (front == -1) {
        printf("Circular Queue Underflow!\n");
    } else {
        printf("Deleted element: %d\n", queue[front]);

        if (front == rear) {
            front = rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
    }
}

void display() {
    int i;

    if (front == -1) {
        printf("Circular Queue is empty!\n");
    } else {
        printf("Circular Queue elements: ");

        i = front;
        while (1) {
            printf("%d ", queue[i]);

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        printf("\n");
    }
}

int main() {
    int choice;

    do {
        printf("\n--- CIRCULAR QUEUE ---\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. DISPLAY\n");
        printf("4. EXIT\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: insert(); break;
            case 2: delete(); break;
            case 3: display(); break;
            case 4: printf("Program terminated.\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}
