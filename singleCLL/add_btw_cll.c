#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *add_btw(struct node *head, int pos);
int main()
{
    struct node *head = NULL, *temp = NULL, *newnode = NULL;
    int n, value, pos;
    printf("Enter number of nodes\t");
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            printf("NO MEMORY IS ALLOCATED");
            return 1;
        }
        printf("enter value of node%d\t", i + 1);
        scanf("%d", &value);
        newnode->data = value;
        newnode->link = NULL;
        if (head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->link = newnode;
            temp = newnode;
        }
    }
    temp->link = head;
    printf("Enter the position\n");
    scanf("%d", &pos);

    head = add_btw(head, pos);
    struct node *nextnode = head;
    do
    {
        printf("%d\n", nextnode->data);
        nextnode = nextnode->link;
    } while (nextnode != head);

    return 0;
}
struct node *add_btw(struct node *head, int pos)
{

    struct node *ptr = head, *newnode = (struct node *)malloc(sizeof(struct node));

    while (pos > 1)
    {
        ptr = ptr->link;
        pos--;
    }
    newnode->data = 234;
    newnode->link = ptr->link;
    ptr->link = newnode;
    ptr = head;
    return ptr;
}