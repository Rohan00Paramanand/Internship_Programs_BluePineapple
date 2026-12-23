// Represent a binary tree using an array

#include <stdio.h>

int tree[100];
int numberOfNodes;

void inorder(int i) {
    if (i >= numberOfNodes || tree[i] == -1) {
        return;
    }

    inorder(2 * i + 1);
    printf("%d ", tree[i]);
    inorder(2 * i + 2);
}

void preorder(int i) {
    if (i >= numberOfNodes || tree[i] == -1) {
        return;
    }

    printf("%d ", tree[i]);
    preorder(2 * i + 1);
    preorder(2 * i + 2);
}

void postorder(int i) {
    if (i >= numberOfNodes || tree[i] == -1) {
        return;
    }

    postorder(2 * i + 1);
    postorder(2 * i + 2);
    printf("%d ", tree[i]);
}

void representation(int i) {
    if (i >= numberOfNodes) {
        return;
    }

    for (int i; i < numberOfNodes; i++) {

        if (tree[i] == -1) {
            continue;
        }

        int left = 2 * i + 1;
        int right = 2 * i + 2;

        printf("\n\nRoot: %d", tree[i]);

        printf("\nLeft Node: ");

        if (left < numberOfNodes && tree[left] != -1) {
            printf("%d", tree[left]);
        }
        else {
            printf("No Node");
        }

        printf("\nRight Node: ");
        
        if (right < numberOfNodes && tree[right] != -1) {
            printf("%d", tree[right]);
        }
        else {
            printf("No Node");
        }
    }
}

int main() {

    printf("Enter number of nodes: ");
    if (scanf("%d", &numberOfNodes) != 1 || numberOfNodes <= 0 || numberOfNodes > 100) {
        printf("Invalid number of nodes");
        return 1;
    }

    printf("Enter tree elements:\n");

    for (int i = 0; i < numberOfNodes; i++) {
        printf("Node %d-> ", i + 1);
        scanf("%d", &tree[i]);
    }

    printf("\nInorder: ");
    inorder(0);

    printf("\nPreorder: ");
    preorder(0);

    printf("\nPostorder: ");
    postorder(0);

    printf("\n\nRepresentation: ");
    representation(0);

    return 0;
}