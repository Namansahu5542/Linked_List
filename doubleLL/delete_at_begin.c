#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};
struct node *createDLL(struct node *head, int num);
struct node *delete_at_end(struct node *head, struct node *last);

struct node *createDLL(struct node *head, int num)
{
    struct node *ptr = NULL, *newnode = NULL;
    int value;
    for (int i = 0; i < num; i++)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            printf("NO  memory allocated");
            return head;
        }
        printf("Enter value\n");
        scanf("%d", &value);
        newnode->data = value;
        newnode->next = NULL;
        newnode->prev = NULL;
        if (head == NULL)
        {
            head = newnode;
            ptr = newnode;
        }
        else
        {
            ptr->next = newnode;
            newnode->prev = ptr;
            ptr = newnode;
        }
    }
    ptr->next = head;
    head->prev = ptr;
    return head;
}

struct node *delete_at_end(struct node *head, struct node *last)
{
    struct node *ptr = last->prev;
    ptr->next = head;
  head->prev=ptr;
    last->next = NULL;
    last->prev = NULL;
    free(last);
    return head;
}
int main()
{
    struct node *head = NULL, *ptr = NULL, *last = NULL;
    int num, n, pos;
    printf("enter number of linked list\n");
    scanf("%d", &num);
    head = createDLL(head, num);
    ptr = head;
    last = ptr;

    while (last->next != head)
    {
        last = last->next;
    }

    ptr = delete_at_end(head, last);
    head = ptr;
    do
    {
        printf("%d\t", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);

    return 0;
}