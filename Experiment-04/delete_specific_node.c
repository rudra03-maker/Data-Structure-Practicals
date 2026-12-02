
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

// Create linked list
void create() {
    struct node *newnode, *temp;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        if (newnode == NULL) {
            printf("Memory allocation failed!\n");
            return;
        }

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->prev = NULL;
        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

// Delete node before specified position
void deleteBeforePosition() {
    struct node *temp, *del;
    int pos, i;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Enter specified position: ");
    scanf("%d", &pos);

    if (pos <= 1) {
        printf("No node exists before position 1.\n");
        return;
    }

    temp = head;

    for (i = 1; i < pos && temp != NULL; i++) {
        temp = temp->next;
    }

    if (temp == NULL) {
        printf("Invalid position!\n");
        return;
    }

    del = temp->prev;

    if (del->prev != NULL) {
        del->prev->next = temp;
    } else {
        head = temp;
    }

    temp->prev = del->prev;

    printf("Deleted node: %d\n", del->data);

    free(del);
}

// Display linked list
void display() {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    printf("Doubly Linked List: ");

    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

int main() {
    create();

    printf("\nBefore deletion:\n");
    display();

    deleteBeforePosition();

    printf("\nAfter deletion:\n");
    display();

    return 0;
}
