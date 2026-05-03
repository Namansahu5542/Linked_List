#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *prev;
    int data;
    struct node *next;
};
struct node *createDLL(struct node *head, int num);
struct node* add_at_pos(struct node *add, struct node *last, struct node *head, int pos);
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
struct node* add_at_pos(struct node *add, struct node *last, struct node *head, int pos)
{
    struct node *temp = head;
    pos--;
    while (pos != 1)
    {
        temp = temp->next;
        pos--;
    }
    if (add == NULL)
    {
        printf("node is empty");
        return head;
    }
    if (temp != last)
    {
        add->next = temp->next;
        temp->next->prev = add;

        temp->next = add;
        add->prev = temp;
    }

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

    printf("Enter data of the new node\n");
    scanf("%d", &n);
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = n;
    printf("enter position\n");
    scanf("%d", &pos);
    ptr = add_at_pos(newnode, last, head, pos);
  
    do
    {
        printf("%d\t", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);

    return 0;
}