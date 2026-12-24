// Deduplicate a tree

#include <stdio.h>
#include <stdlib.h>

int seen[256];
int iterator = 0;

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

bool contains(const int arr[], size_t size, int target) {
    for (size_t i = 0; i < size; i++) {
        if (arr[i] == target) {
            return true;
        }
    }
    return false;
}

struct Node* removeDuplicates(struct Node* root) {
    if (root == NULL) {
        return NULL;
    }

    if (!contains(seen, 256, root->data)) {
        seen[iterator++] = root->data;
    }
    else {

        if (root->left && !root->right) {
            root = root->left;
        } else if (root->right && !root->left) {
            root = root->right;
        } else if (root->left && root->right) {
            struct Node* temp = root;
            root = root->left;
            root->right = temp->right;
        } else {
            free(root);
        }
    }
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