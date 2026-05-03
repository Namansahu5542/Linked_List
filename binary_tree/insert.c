#include <stdio.h>
#include <stdlib.h>

struct node
{
    struct node *left; // left child
    int data;
    struct node *right; // right child
};

struct node *createlist(int value)
{
    struct node *ptr = (struct node *)malloc(sizeof(struct node));
    ptr->data = value;
    ptr->left = NULL;
    ptr->right = NULL;
    return ptr;
}

struct node *add(struct node *newnode, struct node *head);
// Insert into BST
struct node *BST(struct node *head, int value)
{
    if (head == NULL)
    {
        return createlist(value);
    }
    if (value < head->data)
    {
        head->left = BST(head->left, value); // go left
    }
    else if (value > head->data)
    {

        head->right = BST(head->right, value); // go right
    }
    return head;
}
struct node *add(struct node *newnode, struct node *head)
{
    struct node *temp = head;

    if (newnode == NULL)
    {
        printf("List is empty");
    }
    else
    {
        if (newnode->data > head->data)
        {
            if (head->right == NULL)
            {
                head->right = newnode;
                newnode->left = NULL;
                head = temp;
                return head;
            }
            else
            {
                return add(newnode, head->right);
            }
        }
        else
        {
            if (head->left == NULL)
            {
                head->left = newnode;
                newnode->right = NULL;
                head = temp;
                return head;
            }
            else
            {
                return add(newnode, head->left);
            }
        }
    }
}
// Traversals
void preorder(struct node *head)
{
    if (head != NULL)
    {
        printf("%d\t", head->data);
        preorder(head->left);
        preorder(head->right);
    }
}

void postorder(struct node *head)
{
    if (head != NULL)
    {
        postorder(head->left);
        postorder(head->right);
        printf("%d\t", head->data);
    }
}

void inorder(struct node *head)
{
    if (head != NULL)
    {
        inorder(head->left);
        printf("%d\t", head->data);
        inorder(head->right);
    }
}

int main()
{
    int values, target;
    struct node *root = NULL;
    struct node *ptr=NULL;

    // Build BST
    for (int i = 0; i < 5; i++)
    {
        printf("Enter value\t");
        scanf("%d", &values);
        root = BST(root, values);
    }
    struct node *ptr1 = root;
    struct node *ptr2 = root;
    struct node *ptr3 = root;
    ptr = root;
    printf("Preorder Traversal:\n");
    preorder(ptr1);

    printf("Postorder Traversal:\n");
    postorder(ptr2);
    printf("\n");

    printf("Inorder Traversal:\n");
    inorder(ptr3);
    printf("\n");
   

    ptr1 = BST(ptr, 1);
    printf("Preorder Traversal:\n");
    preorder(ptr1);
    printf("\n");

    return 0;
}
