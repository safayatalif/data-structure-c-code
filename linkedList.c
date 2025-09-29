#include <stdio.h>
#include <stdlib.h>

// Node structure
struct Node {
    int data;
    struct Node* next;
};

// Create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}

// Create linked list from an array
struct Node* createLinkedListFromArray(int arr[], int n) {
    if (n == 0) return NULL;

    struct Node* head = createNode(arr[0]);
    struct Node* temp = head;

    for (int i = 1; i < n; i++) {
        temp->next = createNode(arr[i]);
        temp = temp->next;
    }

    return head;
}

// Traverse (print) the linked list
void traverseList(struct Node* head) {
    if (head == NULL) {
        printf("Linked list is empty.\n");
        return;
    }
    struct Node* temp = head;
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Insert a node after a specific value
void insertAfter(struct Node* head, int afterValue, int value) {
    struct Node* temp = head;
    while (temp != NULL && temp->data != afterValue)
        temp = temp->next;

    if (temp == NULL) {
        printf("Value %d not found. Cannot insert %d.\n", afterValue, value);
        return;
    }

    struct Node* newNode = createNode(value);
    newNode->next = temp->next;
    temp->next = newNode;
    printf("Inserted %d after %d.\n", value, afterValue);
}

// Delete a node with a specific value
struct Node* deleteNode(struct Node* head, int value) {
    if (head == NULL) return head;

    if (head->data == value) {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        printf("Deleted node with value %d.\n", value);
        return head;
    }

    struct Node* temp = head;
    while (temp->next != NULL && temp->next->data != value)
        temp = temp->next;

    if (temp->next == NULL) {
        printf("Value %d not found. Cannot delete.\n", value);
        return head;
    }

    struct Node* nodeToDelete = temp->next;
    temp->next = nodeToDelete->next;
    free(nodeToDelete);
    printf("Deleted node with value %d.\n", value);
    return head;
}

// Reverse the linked list
struct Node* reverseList(struct Node* head) {
    struct Node* prev = NULL;
    struct Node* current = head;
    struct Node* nextNode;

    while (current != NULL) {
        nextNode = current->next;
        current->next = prev;
        prev = current;
        current = nextNode;
    }

    printf("Linked list reversed.\n");
    return prev;
}

int main() {
    // Input array
    int arr[] = {5, 12, 18, 25};
    int n = sizeof(arr)/sizeof(arr[0]);

    // Create linked list from array
    struct Node* head = createLinkedListFromArray(arr, n);
    printf("Linked list created from array:\n");
    traverseList(head);

    // Insert 20 after 18
    insertAfter(head, 18, 20);
    traverseList(head);

    // Delete node with value 12
    head = deleteNode(head, 12);
    traverseList(head);

    // Reverse linked list
    head = reverseList(head);
    traverseList(head);

    return 0;
}
