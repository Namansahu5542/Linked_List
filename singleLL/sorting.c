#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};
struct node *createlist(struct node *head, int n)
{
    int data;
    struct node *temp = NULL, *newnode = NULL;
    for (int i = 0; i < n; i++)
    {
        newnode = malloc(sizeof(struct node));
        if (newnode == NULL)
        {
            printf("NO MEMORY IS ALLOCATED");
            return head;
        }
        printf("Enter data\n");
        scanf("%d", &data);
        newnode->data = data;
        newnode->next = NULL;
        if (head == NULL)
        {
            head = newnode;
            temp = newnode;
        }
        else
        {
            temp->next = newnode;
            temp = newnode;
        }
    }
    return head;
}

struct node *sorting(struct node *head)
{
    struct node *ptr = head;
    if (ptr == NULL)
    {
        printf("LIST IS EMPTY");
        return ptr;
    }
    for (struct node *i = head; i->next != NULL; i = i->next)
    {
        for (struct node *j = head; j->next != NULL; j = j->next)
        {
            if (j->data > j->next->data)
            {
                int temp = j->data;
                j->data = j->next->data;
                j->next->data = temp;
            }
        }
    }
    return head;
}
int main()
{
    int n;
    printf("Enter number of nodes\n");
    scanf("%d", &n);
    struct node *head = NULL, *ptr = NULL;
    head = createlist(head, n);
    head = sorting(head);
    while (head != NULL)
    {
        printf("%d\n", head->data);
        head = head->next;
    }

    return 0;
}