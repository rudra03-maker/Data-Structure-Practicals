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
    int n, i;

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

    if (head == NULL)
    {
        printf("List is empty.\n");
    }
    else
    {
        temp = head;

        if (head->next == head)
        {
            head = NULL;
        }
        else
        {
            last = head;

            while (last->next != head)
            {
                last = last->next;
            }

            head = head->next;
            last->next = head;
        }

        free(temp);

        printf("\nFirst node deleted successfully.\n");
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
    else
    {
        printf("List is empty.\n");
    }

    return 0;
}