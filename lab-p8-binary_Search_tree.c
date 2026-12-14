#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node *newNode(int value)
{
    struct Node *temp = (struct Node *)malloc(sizeof(struct Node));
    if (temp == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    temp->data = value;
    temp->left = temp->right = NULL;
    return temp;
}

struct Node *insertNode(struct Node *node, int value)
{
    if (node == NULL)
        return newNode(value);
    if (value < node->data)
        node->left = insertNode(node->left, value);
    else if (value > node->data)
        node->right = insertNode(node->right, value);
    else
        printf("%d is already in the tree, skipped\n", value);
    return node;
}

void inOrder(struct Node *root)
{
    if (root != NULL) {
        inOrder(root->left);
        printf("%d ", root->data);
        inOrder(root->right);
    }
}

void preOrder(struct Node *root)
{
    if (root != NULL) {
        printf("%d ", root->data);
        preOrder(root->left);
        preOrder(root->right);
    }
}

void postOrder(struct Node *root)
{
    if (root != NULL) {
        postOrder(root->left);
        postOrder(root->right);
        printf("%d ", root->data);
    }
}

void display(struct Node *root, int level)
{
    int i;
    if (root == NULL)
        return;
    display(root->right, level + 1);
    for (i = 0; i < level; i++)
        printf("      ");
    printf("%d\n", root->data);
    display(root->left, level + 1);
}

int main(void)
{
    struct Node *root = NULL;
    int n, i, value;
    printf("WA007\n");
    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid number of elements\n");
        return 1;
    }

    printf("Enter %d elements: ", n);
    for (i = 0; i < n; i++) {
        if (scanf("%d", &value) != 1) {
            printf("Invalid input\n");
            return 1;
        }
        root = insertNode(root, value);
    }

    printf("\nElements in the tree (turn your head left to read it):\n");
    display(root, 0);

    printf("\nIn-order   : ");
    inOrder(root);
    printf("\nPre-order  : ");
    preOrder(root);
    printf("\nPost-order : ");
    postOrder(root);
    printf("\n");
    return 0;
}
