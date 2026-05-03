#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *reverse(struct node *head);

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
    head = reverse(head);
    while (head != NULL)
    {
        printf("%d\n", head->data);
        head = head->link;
    }

    return 0;
}
struct node *reverse(struct node *head)
{
    struct node *ptr = head;
    struct node *start = head;
    while (ptr->link != NULL)
    {
        ptr->link->link = ptr;
        ptr = ptr->link;
    }
    ptr->link = start;
    start->link = NULL;
    return ptr;
}
