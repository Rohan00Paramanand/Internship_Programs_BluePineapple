// Reverse a linked list and delete a node from it

#include <stdio.h>
#include <stdlib.h>

struct Node {
    int value;
    struct Node* next;
};

struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    
    if (newNode == NULL) {
        printf("Memory allocation failed");
        exit(1);
    }
    
    newNode->value = value;
    newNode->next = NULL;
    
    return newNode;
}

struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* next = NULL;
    
    while (current != NULL) {
        next = current->next;
        current->next = prev;
        
        prev = current;
        current = next;
    }
    
    return prev;
}

void appendNode(struct Node** headRef, int value) {
    struct Node* newNode = createNode(value);
    
    if (*headRef == NULL) {
        *headRef = newNode;
        return;
    }
    
    struct Node* temp = *headRef;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    
    temp->next = newNode;
}

void deleteNode (struct Node* node) {
    if (node == NULL || node->next == NULL) {
        return;
    }
    
    struct Node* temp = node -> next;
    node -> value = temp -> value;
    node -> next = temp -> next;
    free(temp);
}

void printList(struct Node* head) {
    while (head != NULL) {
        printf("%d -> ", head->value);
        head = head->next;
    }
    printf("NULL\n");
}

void freeList(struct Node* head) {
    struct Node* temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}

int main()
{
    struct Node* head = NULL;
    int numberOfNodes, val, target;
    
    printf("Enter number of nodes: ");
    if (scanf("%d", &numberOfNodes) != 1 || numberOfNodes < 0) {
        printf("Please enter a valid positive number");
        return 1;
    }
    
    for (int i = 0; i < numberOfNodes; i++) {
        printf("Enter value for node %d: ", i + 1);
        scanf("%d", &val);
        appendNode(&head, val);
    }
    
    printf("\nCreated Linked List: ");
    printList(head);
    
    head = reverseList(head);
    
    printf("Reversed List: ");
    printList(head);
    
    printf("Enter node to delete: ");
    if (scanf("%d", &target) != 1) {
        printf("Please enter a valid number");
        return 1;
    }
    
    struct Node* current = head;
    while (current != NULL && current -> value != target) {
        current = current -> next;
    }
    
    if (current != NULL && current -> next != NULL) {
        deleteNode(current);
        printf("List after deleting %d: ", target);
        printList(head);
    } else if (current != NULL && current -> next == NULL) {
        printf("Cannot delete the last node using this method\n");
    } else {
        printf("Value not found in list\n");
    }
    
    freeList(head);
    
    return 0;
}
