#include <stdio.h>
#include <stdlib.h>
struct node
{
    int data;
    struct node *link;
};
int search(struct node *head, int value);
int main()
{
    struct node *head = NULL, *temp = NULL, *newNode = NULL;
    int value, num, number, val;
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
    printf("Enter the number");
    scanf("%d", &number);
    val = search(head, number);
    if (val > 0)
    {
        printf("Value found at position%d\t", val);
    }
    else
    {
        printf("ELEMENT DOES NOT EXISTS");
    }

    return 0;
}
int search(struct node *head, int value)
{
    if (head == NULL)
        return -1; // empty list

    struct node *ptr = head;
    int count = 1;

    do
    {
        if (ptr->data == value)
        {
            return count; // found, return position
        }
        ptr = ptr->link;
        count++;
    } while (ptr != head);

    return -1; // not found
}
