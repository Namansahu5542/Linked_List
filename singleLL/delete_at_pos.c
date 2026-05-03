#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *link;
};

struct node *deletenode(struct node *head, int pos);
int main()
{
    int pos;
    printf("Enter the position\n");
    scanf("%d", &pos);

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
    head = deletenode(head, pos);
    while (head != NULL)
    {
        printf("%d\n", head->data);
        head = head->link;
    }
    return 0;
}
struct node *deletenode(struct node *head, int pos)
{

    struct node *ptr = head;
    struct node *ptr1 = head;
    pos--;
    while (pos != 1)
    {
        ptr = ptr->link;
        pos--;
    }

    ptr1 = ptr->link;

    ptr->link = ptr->link->link;
    ptr = head;
    free(ptr1);
    return head;
}