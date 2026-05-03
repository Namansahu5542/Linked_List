#include <stdio.h>
#include <stdlib.h>

// Standard node for a Linked List
struct Vnode
{
    int item;
    struct Vnode *link;
};

// Function to count and print a Vnode list
void CountV(struct Vnode *head)
{
    int count = 0;
    struct Vnode *ptr = head;
    printf("\n--- Vnode List Elements ---\n");
    while (ptr != NULL)
    {
        printf("Value: %d\n", ptr->item);
        count++;
        ptr = ptr->link;
    }
    printf("Total Nodes: %d\n", count);
}

// Fixed: This now RETURNS the head so main can see it
struct Vnode *createVList()
{
    struct Vnode *head = (struct Vnode *)malloc(sizeof(struct Vnode));
    struct Vnode *n2 = (struct Vnode *)malloc(sizeof(struct Vnode));

    head->item = 90;
    head->link = n2;

    n2->item = 80;
    n2->link = NULL;
    n2 = (struct Vnode *)malloc(sizeof(struct Vnode));
    n2->item = 67;
    n2->link = NULL;
    head->link->link = n2;
    n2 = (struct Vnode *)malloc(sizeof(struct Vnode));
    n2->item = 00001;
    n2->link = NULL;
    head->link->link->link = n2;

    return head;
}
void addnode(struct Vnode *head)
{
    struct Vnode *temp, *ptr;
    ptr = head;
    temp = (struct Vnode *)malloc(sizeof(struct Vnode));
    temp->item = 69690101;
    temp->link = NULL;
    while (ptr->link != NULL)
    {
        ptr = ptr->link;
    }
    ptr->link = temp;
    printf("\nAdded node with value: %d\n", temp->item);
}

// Node that contains a pointer to an array
struct node
{
    int *data;
    struct node *link;
};

int main()
{
    // Part 1: Vnode List
    struct Vnode *vHead = createVList();
    addnode(vHead);
    CountV(vHead);

    // Part 2: Node with Pointer Data
    int size;
    printf("\nEnter the size for Node 1 array: ");
    scanf("%d", &size);

    // Node 1
    struct node *head = (struct node *)malloc(sizeof(struct node));
    head->data = (int *)malloc(size * sizeof(int));

    printf("Enter %d elements:\n", size);
    for (int i = 0; i < size; i++)
    {
        scanf("%d", &(head->data[i]));
    }

    // Node 2 - MUST malloc both the node AND the data pointer
    struct node *second = (struct node *)malloc(sizeof(struct node));
    second->data = (int *)malloc(sizeof(int)); // Assigning memory for the integer
    *(second->data) = 55;

    head->link = second;

    // Node 3 - MUST malloc both the node AND the data pointer
    struct node *third = (struct node *)malloc(sizeof(struct node));
    third->data = (int *)malloc(sizeof(int)); // Assigning memory for the integer
    *(third->data) = 69;
    third->link = NULL;

    second->link = third;

    // Printing Node 1 Array
    printf("\nNode 1 Array: ");
    for (int i = 0; i < size; i++)
    {
        printf("%d ", head->data[i]);
    }

    // Printing Node 2 and 3
    printf("\nNode 2 Data: %d", *(second->data));
    printf("\nNode 3 Data: %d\n", *(third->data));

    // Cleanup (Freeing everything)
    // Note: In a real app, you'd use a loop to free the whole list
    free(head->data);
    free(head);
    free(second->data);
    free(second);
    free(third->data);
    free(third);

    // Free Vnode list
    struct Vnode *tmp;
    while (vHead != NULL)
    {
        tmp = vHead;
        vHead = vHead->link;
        free(tmp);
    }

    return 0;
}