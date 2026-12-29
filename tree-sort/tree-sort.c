#include <stdlib.h>

struct Node
{
    int value;
    struct Node *left;
    struct Node *right;
};

struct Node *createNode(int value)
{
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    newNode->value = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct Node *insertNode(struct Node *root, int value)
{
    if (root == NULL)
    {
        return createNode(value);
    }
    if (value < root->value)
    {
        root->left = insertNode(root->left, value);
    }
    else
    {
        root->right = insertNode(root->right, value);
    }
}

void arraySort(int arr[], int size)
{
    struct Node *root = NULL;
    for (int i = 0; i < size; i++)
    {
        root = insertNode(root, arr[i]);
    }
}

void main()
{

    int arr[] = {5, 3, 8, 4, 2};

    int size = sizeof(arr) / sizeof(arr[0]);
    arraySort(arr, size);

    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}