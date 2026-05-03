#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *link;
};

void prinf();
void push(int value);
void pop();
void reverse();

int nodes = 0;
struct node *head = NULL;

int main() {
    push(56);
    push(5);
    push(586);
    push(569);
    pop();
    prinf();   // no argument
    reverse();
    return 0;
}

void reverse() {
    struct node *s1 = NULL, *s2 = NULL;
    while (head != NULL) {
        s1 = (struct node *)malloc(sizeof(struct node));
        s1->data = head->data;
        if (s2 == NULL) {
            s2 = s1;
            s2->link = NULL;
        } else {
            s1->link = s2;
            s2 = s1;
        }
        head = head->link;
    }
    head = s2;   // corrected
    printf("\n\nReversed stack:\n");
    prinf();
}

void push(int value) {
    struct node *temp = (struct node *)malloc(sizeof(struct node));
    if (temp == NULL) {
        printf("STACK OVERFLOW");
        return;
    }
    nodes++;
    temp->data = value;
    temp->link = head;
    head = temp;
    printf("Pushed : %d\t", head->data);
}

void prinf() {
    struct node *ptr = head;
    while (ptr != NULL) {
        printf("\n%d\t", ptr->data);
        ptr = ptr->link;
    }
}

void pop() {
    struct node *ptr = head;
    if (ptr == NULL) {
        printf("STACK UNDERFLOW");
        return;
    }
    head = ptr->link;
    printf("Popped : %d\t", ptr->data);
    free(ptr);
}
-