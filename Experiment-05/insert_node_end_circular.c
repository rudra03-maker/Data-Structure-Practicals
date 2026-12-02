#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp;
    int choice = 1;

    while (choice == 1)
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter element: ");
        scanf("%d", &newnode->data);

        if (head == NULL)
        {
            head = newnode;
            newnode->next = head;
        }
        else
        {
            temp = head;

            while (temp->next != head)
            {
                temp = temp->next;
            }

            temp->next = newnode;
            newnode->next = head;
        }

        printf("Node inserted successfully.\n");

        printf("Do you want to insert another node? (1=Yes, 0=No): ");
        scanf("%d", &choice);
    }

    if (head != NULL)
    {
        printf("\nCircular Linked List: ");
        temp = head;

        do
        {
            printf("%d -> ", temp->data);
            temp = temp->next;
        }
        while (temp != head);

        printf("(Back to Head)\n");
    }

    return 0;
}