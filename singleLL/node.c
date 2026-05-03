#include <stdio.h>
#include <stdlib.h>
struct node
{
    int a;
    int *b;
    struct node *link;
};

int main()

{

    struct node *head = NULL;
    struct node *New_Node = NULL;
    struct node *n3 = NULL;
    n3 = (struct node *)calloc(1, sizeof(struct node));

    int size;
    printf("Enter the size of an array");
    scanf("%d", &size);

    head = (struct node *)malloc(sizeof(struct node));
    head->a = 45;
    New_Node = (struct node *)malloc(sizeof(struct node));
    New_Node->b = (int *)malloc(sizeof(size * (sizeof(int))));
    n3->a = 69;
    n3->link = NULL;

    printf("Enter elements");
    for (size_t i = 0; i < size; i++)
    {
        scanf("%d", (&New_Node->b[i]));
    }

    New_Node->link = n3;
    head->link = New_Node;

    printf("%d\n%p\n%p", head->a, head->link, New_Node->b);
    for (size_t i = 0; i < size; i++)
    {
        printf("%d\t", New_Node->b[i]);
    }
    printf("\n");
    printf("%d\t\n", n3->a);
    printf("%p\t%d\t%p\n", head, *(head->link), head->link->link);
    printf("%d\t\t%d\t\t%d", head->a, New_Node->b[0], n3->a);

    free(New_Node->b);
    free(head);
    free(New_Node);
    free(n3);
    return 0;
}