#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};
struct node *addbegin(struct node *head, int data);
struct node *addnode(struct node *head, int data, int pos);
int main()
{
    int data = 90, pos;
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
    printf("enter position\n");
    scanf("%d", &pos);
    head = addnode(head, data, pos);
    while (head != NULL)
    {
        printf("%d\n", head->data);
        head = head->link;
    }

    return 0;
}
struct node *addnode(struct node *head, int data, int pos)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    struct node *ptr = head;
    newnode->data = data;
    pos--;
    while (pos != 1)
    {
        ptr = ptr->link;
        pos--;
    }
    newnode->link = ptr->link;
    ptr->link = newnode;
    ptr = head;
    return ptr;
}
