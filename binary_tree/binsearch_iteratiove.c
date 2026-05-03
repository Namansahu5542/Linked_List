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

int search(struct node *head, int target);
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
int search(struct node *head, int target)
{
    struct node *root = head;
    int count = 0;
    while (root != NULL)
    {
        if (root->data == target)
        {
            return count;
        }
        else if (target > root->data)
        {
            root = root->right;
            printf("WE GO RIGHT\n");
            count++;
        }
        else if (target < root->data)
        {
            root = root->left;
            printf("WE GO LEFT\n");
            count++;
        }
        else
        {
            printf("NO Record founded");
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
    struct node *ptr;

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
    printf("\n");

    printf("Postorder Traversal:\n");
    postorder(ptr2);
    printf("\n");

    printf("Inorder Traversal:\n");
    inorder(ptr3);
    printf("\n");
    printf("Enter Target\n");
    scanf("%d", &target);

    int count = search(ptr, target);

    printf("Number is present in the node\t%d :", count);

    return 0;
}
