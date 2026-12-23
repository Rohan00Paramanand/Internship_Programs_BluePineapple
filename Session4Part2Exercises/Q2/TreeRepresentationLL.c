// Represent a binary tree using a Linked List

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

struct Node* createNode(int value) {
    struct Node* newNode;
    
    newNode = (struct Node*)malloc(sizeof(struct Node));
    
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    
    return newNode;
}

struct Node* createTree() {
    int value;

    printf("Enter data (-1 for no node): ");
    if (scanf("%d", &value) != 1) {
        printf("Please enter a valid number");
        exit(1);
    }

    if (value == -1) {
        return NULL;
    }

    struct Node* newNode = createNode(value);

    printf("Enter left child of %d:\n", value);
    newNode->left = createTree();

    printf("Enter right child of %d:\n", value);
    newNode->right = createTree();

    return newNode;
}

void inorder(struct Node* root) {
    if (root == NULL) {
        return;
    }
    
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(struct Node* root) {
    if (root == NULL) {
        return;
    }
    
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct Node* root) {
    if (root == NULL) {
        return;
    }
    
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main()
{
    
    struct Node* root = NULL;
    
    printf("Create Binary Tree:\n");
    root = createTree();

    printf("\nInorder: ");
    inorder(root);

    printf("\nPostorder: ");
    postorder(root);

    printf("\nPreorder: ");
    preorder(root);

    return 0;
}