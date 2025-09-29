#include <stdio.h>

#define MAX 100

void printArray(int arr[], int n) {
    if(n == 0) {
        printf("Array is empty.\n");
        return;
    }
    printf("Array elements: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int search(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key)
            return i; // return index
    }
    return -1; // not found
}

int insert(int arr[], int n, int element, int pos) {
    if(n >= MAX) {
        printf("Array is full. Cannot insert.\n");
        return n;
    }
    if(pos < 0 || pos > n) {
        printf("Invalid position.\n");
        return n;
    }
    for(int i = n; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = element;
    return n + 1;
}

int delete(int arr[], int n, int pos) {
    if(n == 0) {
        printf("Array is empty. Cannot delete.\n");
        return n;
    }
    if(pos < 0 || pos >= n) {
        printf("Invalid position.\n");
        return n;
    }
    for(int i = pos; i < n-1; i++) {
        arr[i] = arr[i+1];
    }
    return n - 1;
}

void reverse(int arr[], int n) {
    int start = 0, end = n - 1;
    while(start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int arr[MAX]={12,12,1,23,34,45};
    int n = 6, choice, element, pos;


    while(1) {
        printf("\n--- Array Operations Menu ---\n");
        printf("1. Print Array\n");
        printf("2. Insert Element\n");
        printf("3. Delete Element\n");
        printf("4. Search Element\n");
        printf("5. Reverse Array\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                printArray(arr, n);
                break;
            case 2:
                printf("Enter element to insert: ");
                scanf("%d", &element);
                printf("Enter position (0 to %d): ", n);
                scanf("%d", &pos);
                n = insert(arr, n, element, pos);
                break;
            case 3:
                printf("Enter position to delete (0 to %d): ", n-1);
                scanf("%d", &pos);
                n = delete(arr, n, pos);
                break;
            case 4:
                printf("Enter element to search: ");
                scanf("%d", &element);
                pos = search(arr, n, element);
                if(pos != -1)
                    printf("Element found at index %d\n", pos);
                else
                    printf("Element not found.\n");
                break;
            case 5:
                reverse(arr, n);
                printf("Array reversed.\n");
                break;
            case 6:
                printf("Exiting...\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
