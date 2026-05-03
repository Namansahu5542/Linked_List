#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *deletentire(struct node *head);
int main()
{
    struct node *head = NULL;
    struct node *current = NULL;
    head = (struct node *)malloc(sizeof(struct node));
    current = (struct node *)malloc(sizeof(struct node));

    head->data = 96;
    head->link = current;

    current->data = 69;
    current->link = NULL;

    current = (struct node *)malloc(sizeof(struct node));
    current->data = 100;
    current->link = NULL;
    head->link->link = current;
    head = deletentire(head);
    if (head == NULL)
    {

        printf("Palestine is free now");
    }
    else
    {
        printf("It is still captured");
    }
    return 0;
}
struct node *deletentire(struct node *head)
{
    struct node *temp;
    while (head != NULL)
    {
        temp = head;
        head = head->link;
        free(temp);
    }
    return head;
}