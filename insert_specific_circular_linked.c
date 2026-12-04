#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *last;
    int n, i, pos;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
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
            last = head;

            while (last->next != head)
            {
                last = last->next;
            }

            last->next = newnode;
            newnode->next = head;
        }
    }

    printf("\nEnter position before which node is to be inserted: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n + 1)
    {
        printf("Invalid position.\n");
    }
    else
    {
        newnode = (struct node *)malloc(sizeof(struct node));

        printf("Enter element to insert: ");
        scanf("%d", &newnode->data);

        if (pos == 1)
        {
            last = head;

            while (last->next != head)
            {
                last = last->next;
            }

            newnode->next = head;
            last->next = newnode;
            head = newnode;
        }
        else
        {
            temp = head;

            for (i = 1; i < pos - 1; i++)
            {
                temp = temp->next;
            }

            newnode->next = temp->next;
            temp->next = newnode;
        }

        printf("Node inserted successfully.\n");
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