#include <stdio.h>

void binarySearch(int arr[], int low, int high, int key) {
    int mid;
    while (low <= high) {
        mid = (low + high) / 2;
        printf("low=%d, high=%d, mid=%d\n", low, high, mid);

        if (arr[mid] == key) {
            printf("Found key %d at index %d\n", key, mid);
            return;
        }
        else if (arr[mid] < key) {
            low = mid + 1;
        }
        else {
            high = mid - 1;
        }
    }

    printf("Key %d not found\n", key);

}

int main() {
    // Must be sorted!
    int arr[] = {12, 23, 45, 50, 121};
    int n = 5;

    binarySearch(arr, 0, n - 1, 50);

    return 0;
}
