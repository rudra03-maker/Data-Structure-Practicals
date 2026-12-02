#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

int main()
{
    struct node *head = NULL, *newnode, *temp, *last, *del;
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

    if (head == NULL)
    {
        printf("List is empty.\n");
        return 0;
    }

    printf("\nEnter position after which node is to be deleted: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n)
    {
        printf("Invalid position.\n");
    }
    else
    {
        temp = head;

        for (i = 1; i < pos; i++)
        {
            temp = temp->next;
        }

        del = temp->next;

        if (del == temp)
        {
            head = NULL;
        }
        else
        {
            temp->next = del->next;

            if (del == head)
            {
                head = head->next;
            }
        }

        free(del);

        printf("Node after position %d deleted successfully.\n", pos);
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