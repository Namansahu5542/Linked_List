#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *tail;
};
struct node *add_begin(struct node *head, struct node *last);

int main()
{
    struct node *head = NULL, *temp = NULL, *newNode = NULL;
    int n, i, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        newNode = (struct node *)malloc(sizeof(struct node));
        if (newNode == NULL)
        {
            printf("Memory allocation failed\n");
            return 1;
        }

        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &value);

        newNode->data = value;
        newNode->tail = NULL;

        if (head == NULL)
        {
            head = newNode; // first node
            temp = newNode;
        }
        else
        {
            temp->tail = newNode; // link previous node
            temp = newNode;
        }
    }
    temp->tail = head;

    head = add_begin(head, temp);
    do
    {
        printf("%d\n", head->data);
        head = head->tail;
    } while (head != temp->tail);

    return 0;
}
struct node *add_begin(struct node *head, struct node *last)
{
    int p, value;
    printf("Enter how many nodes you want to add");
    scanf("%d", &p);

    struct node *newnode = NULL;
    while (p != 0)
    {
        printf("enter value\t");
        scanf("%d", &value);
        newnode = (struct node *)malloc(sizeof(struct node));
        last->tail = newnode;
        newnode->data = value;
        newnode->tail = head;
        head = newnode;
        p--;
    }

    return newnode;
}