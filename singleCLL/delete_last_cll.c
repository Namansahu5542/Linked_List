#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *delete_last(struct node *head, struct node *last);
int main()
{
    struct node *head = NULL, *temp = NULL, *newNode = NULL;
    int value, num;
    printf("Enter the number of nodes\t");
    scanf("%d", &num);
    for (int i = 0; i < num; i++)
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
        newNode->link = NULL;

        if (head == NULL)
        {
            head = newNode; // first node
            temp = newNode;
        }
        else
        {
            temp->link = newNode; // link previous node
            temp = newNode;
        }
    }
    temp->link = head;

    head = delete_last(head, temp);

    struct node *ptr = head;

    do
    {
        printf("%d\n", ptr->data);
        ptr = ptr->link;
    } while (ptr != head);
    return 0;
}
struct node *delete_last(struct node *head, struct node *last)
{
    struct node *ptr = head;
    while (ptr->link->link != head)
    {
        ptr = ptr->link;
    }
    ptr->link = head;
    last->link = NULL;

    free(last);

    return head;
}