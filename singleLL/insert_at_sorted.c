#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

// Function prototypes
struct node *add_Node(struct node *head, int value);
struct node *sorting(struct node *head);
struct node *createlist(struct node *head, int n);

struct node *createlist(struct node *head, int n) {
    int data;
    struct node *temp = NULL, *newnode = NULL;
    for (int i = 0; i < n; i++) {
        newnode = malloc(sizeof(struct node));
        if (newnode == NULL) {
            printf("NO MEMORY IS ALLOCATED");
            return head;
        }
        printf("Enter data for node %d: ", i + 1);
        scanf("%d", &data);
        newnode->data = data;
        newnode->next = NULL;
        if (head == NULL) {
            head = newnode;
            temp = newnode;
        } else {
            temp->next = newnode;
            temp = newnode;
        }
    }
    return head;
}

struct node *add_Node(struct node *head, int value) {
    struct node *newnode = malloc(sizeof(struct node));
    newnode->data = value;
    newnode->next = NULL;

    // Case 1: Insert at the beginning or empty list
    if (head == NULL || value < head->data) {
        newnode->next = head;
        return newnode;
    }

    struct node *temp = head;
    // Traverse until the end or the correct spot
    while (temp->next != NULL && temp->next->data < value) {
        temp = temp->next;
    }

    // Case 2 & 3: Insert in middle or at the end
    newnode->next = temp->next;
    temp->next = newnode;

    return head;
}

struct node *sorting(struct node *head) {
    if (head == NULL) return NULL;
    
    struct node *i, *j;
    int tempData;
    for (i = head; i->next != NULL; i = i->next) {
        for (j = head; j->next != NULL; j = j->next) {
            if (j->data > j->next->data) {
                tempData = j->data;
                j->data = j->next->data;
                j->next->data = tempData;
            }
        }
    }
    return head;
}

int main() {
    struct node *head = NULL;
    int n, value;

    printf("Enter number of nodes: ");
    scanf("%d", &n);
    
    head = createlist(head, n);
    
    // Corrected: Removed 'value' from sorting call
    head = sorting(head);
    
    printf("Enter value to add to the sorted list: ");
    scanf("%d", &value);
    head = add_Node(head, value);

    printf("\nFinal Linked List:\n");
    struct node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}