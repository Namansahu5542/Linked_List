#include <stdio.h>
#include <stdlib.h>
struct node
{
    struct node *left;
    int data;
    struct node *right;
};
struct node *BST(struct node *head, int value);
struct node *creatlist(struct node *head, int data)
{
    head = (struct node *)malloc(sizeof(struct node));
    head->left = NULL;
    head->data = data;
    head->right = NULL;
    return head;
}
struct node *findMinValueNode(struct node *node)
{
    while (node->left != NULL)
        node = node->left;
    return node;
}
struct node *deleteNode(struct node *root, int value)
{
    if (root == NULL)
        return root;
    if (value < root->data)
    {
        root->left = deleteNode(root->left, value);
    }
    else if (value > root->data)
    {
        root->right = deleteNode(root->right, value);
    }
    else
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }
        else if (root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }
        struct node *temp = findMinValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}
struct node *BST(struct node *head, int value)
{
    if (head == NULL)
    {
        head = creatlist(head, value);
    }
    else if (head->data > value)
    {
        head->left = BST(head->left, value);
    }
    else if (head->data < value)
    {
        head->right = BST(head->right, value);
    }
    return head;
}
void inorder(struct node *head)
{
    struct node *temp = head;
    if (temp != NULL)
    {
        inorder(temp->left);
        printf("%d\t", temp->data);
        inorder(temp->right);
    }
}
int main()
{
    struct node *head = NULL;
    int num, value, dl;
    printf("Enter number of node\t");
    scanf("%d", &num);
    for (int i = 0; i < num; i++)
    {
        printf("Enter value\t");
        scanf("%d", &value);
        head = BST(head, value);
    }
    struct node *ptr = head;
    printf("Enter node to be deleted\t");
    scanf("%d", &dl);
    head = deleteNode(head, dl);
    printf("%p",head);
    inorder(ptr);
    return 0;
}
