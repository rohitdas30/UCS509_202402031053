#include <stdio.h>

void displayCountsAndIndices(int arr[], int n) {
    int visited[n];
    
    for (int i = 0; i < n; i++) {
        visited[i] = 0;
    }

    printf("%-10s %-10s %-20s\n", "Number", "Count", "Index");
    printf("----------------------------------------\n");

    for (int i = 0; i < n; i++) {
        if (visited[i] == 1) {
            continue;
        }

        int count = 1;
        int indices[n]; 
        int idx_count = 0;

        indices[idx_count++] = i;
        visited[i] = 1;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                indices[idx_count++] = j;
                visited[j] = 1;
            }
        }

        printf("%-10d %-10d ", arr[i], count);

        for (int k = 0; k < idx_count; k++) {
            printf("%d", indices[k]);
            if (k < idx_count - 1) {
                printf(", ");
            }
        }
        printf("\n");
    }
}

int main() {
    int arr[] = {4, 2, 5, 4, 2, 4, 1, 8, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    for(int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    displayCountsAndIndices(arr, n);

    return 0;
}