#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};
struct node *createDLL(struct node *head, int num);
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
            return;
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
struct node *add_last(struct node *add, struct node *last, struct node *head)
{
    if (add == NULL)
    {
        printf("node is empty");
    }
    else
    {
        add->next = head;
        head->prev = add;

        add->prev = last;
        last->next = add;
    }
    return add;
}

int main()
{
    struct node *head = NULL, *ptr = NULL, *last = NULL;
    int num, n;
    printf("enter number of linked list\n");
    scanf("%d", &num);
    head = createDLL(head, num);
    ptr = head;
    last = ptr;

    while (last->next != head)
    {
        last = last->next;
    }

    printf("Enter data of the new node\n");
    scanf("%d", &n);
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = n;
    ptr = add_last(newnode, last, head);
    ptr = head;
    do
    {
        printf("%d\t", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);

    return 0;
}