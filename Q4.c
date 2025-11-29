#include <stdio.h>
#include <stdlib.h>

int main() {
    int size, i;
    int *arr;
    
    printf("Enter the size of array: ");
    scanf("%d", &size);
    arr = (int*)calloc(size, sizeof(int));
    
    if(arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    printf("\nArray after calloc (should be all zeros):\n");
    for(i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    printf("\nModifying array values...\n");
    for(i = 0; i < size; i++) {
        arr[i] = (i + 1) * 10;
    }
    
    printf("Array after modification:\n");
    for(i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    printf("Memory freed!\n");
    printf("\nReusing the same pointer with malloc...\n");
    arr = (int*)malloc(size * sizeof(int));
    
    if(arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    for(i = 0; i < size; i++) {
        arr[i] = (i + 1) * 5;
    }
    
    printf("New array with malloc:\n");
    for(i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);
    
    return 0;
}
