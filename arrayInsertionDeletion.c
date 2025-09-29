#include <stdio.h>


void printArray(int arr[], int n){
    for(int i=0; i<n; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main(){

    

    int arr[10] = {1,2,3,4,5};

    int n=5, i;

    printf("Before Insertion\n");
    printArray(arr, n);

    // insert 50 add index 2

    for(i=n; i>2; i--){
        arr[i] = arr[i-1];
    }

    arr[2] = 50;
    n++;

    printf("\nAfter Insertion\n");
    printArray(arr, n);

    // delete element at index 3
    for(i=3; i<n-1; i++){
        arr[i]=arr[i+1];
    }

    n--;

    printf("\nAfter Deletion\n");
    printArray(arr, n);
    return 0;
}

