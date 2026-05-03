#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
struct node *add_end(struct node *head, struct node *last);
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
    // Add more nodes at the end
    head = add_end(head, temp);

    // Print circular linked list
    struct node *ptr = head;

    
    do
    {
        printf("%d\n", ptr->data);
        ptr = ptr->link;
    } while (ptr != head);
    return 0;
}
struct node *add_end(struct node *head, struct node *last)
{
    struct node *newnode = NULL;
    int n, value;
    printf("enter how many node to add\t");
    scanf("%d", &n);
    while (n != 0)
    {
        newnode = (struct node *)malloc(sizeof(struct node));
        printf("Enter data for node\t");
        scanf("%d", &value);
        newnode->data = value;
        newnode->link = head; // important: point back to head
        last->link = newnode; // link previous last to new node
        last = newnode;       // update last
        n--;
    }

    return head;
}