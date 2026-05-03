#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *addbegin(struct node *head, int data);

int main()
{
    int data = 90;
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
    head = addbegin(head, data);
    while (head != NULL)
    {
        printf("%d\n", head->data);
        head = head->link;
    }

    return 0;
}
struct node *addbegin(struct node *head, int data)
{
    if (head == NULL)
    {
        printf("Linked list is empty");
    }

    struct node *ptr =(struct node *)malloc(sizeof(struct node));
  
    ptr->data = data;
    ptr->link = head;
    head = ptr;

    return ptr;
}
