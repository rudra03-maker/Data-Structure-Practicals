
#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *next;
};

struct node *head = NULL;

void display() {
    struct node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->next;
    }
    printf("NULL\n");
}

void insertFront(int x) {
    struct node *n = malloc(sizeof(struct node));
    n->info = x;
    n->next = head;
    head = n;
}

void insertEnd(int x) {
    struct node *n = malloc(sizeof(struct node));
    struct node *temp = head;
    n->info = x;
    n->next = NULL;
    if (head == NULL) {
        head = n;
        return;
    }
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = n;
}

void insertSorted(int x) {
    struct node *n = malloc(sizeof(struct node));
    struct node *temp = head;
    n->info = x;
    n->next = NULL;

    if (head == NULL || x <= head->info) {
        n->next = head;
        head = n;
        return;
    }
    while (temp->next != NULL && temp->next->info < x)
        temp = temp->next;
    n->next = temp->next;
    temp->next = n;
}

void deleteFirst() {
    struct node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    head = head->next;
    free(temp);
}

void deleteBefore(int pos) {
    struct node *temp = head, *prev = NULL;
    int i;
    if (pos <= 1 || head == NULL) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 2) {
        deleteFirst();
        return;
    }
    for (i = 1; i < pos - 1 && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Invalid position\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void deleteAfter(int pos) {
    struct node *temp = head, *del;
    int i;
    for (i = 1; i < pos && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL || temp->next == NULL) {
        printf("Invalid position\n");
        return;
    }
    del = temp->next;
    temp->next = del->next;
    free(del);
}

int main() {
    int ch, x, pos;
    do {
        printf("\n1.Insert Front\n2.Insert End\n");
        printf("3.Insert Sorted\n4.Delete First\n");
        printf("5.Delete Before Position\n");
        printf("6.Delete After Position\n7.Display\n0.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            printf("Enter value: ");
            scanf("%d", &x);
            insertFront(x);
            break;
        case 2:
            printf("Enter value: ");
            scanf("%d", &x);
            insertEnd(x);
            break;
        case 3:
            printf("Enter value: ");
            scanf("%d", &x);
            insertSorted(x);
            break;
        case 4:
            deleteFirst();
            break;
        case 5:
            printf("Enter position: ");
            scanf("%d", &pos);
            deleteBefore(pos);
            break;
        case 6:
            printf("Enter position: ");
            scanf("%d", &pos);
            deleteAfter(pos);
            break;
        case 7:
            display();
            break;
        case 0:
            break;
        default:
            printf("Invalid choice\n");
        }
    } while (ch != 0);

    return 0;
}
