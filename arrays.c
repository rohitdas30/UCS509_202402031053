#include <stdio.h>

int main() {
    int n, i, j;
    
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int smallest = arr[0];
    int largest = arr[0];

    for(i = 1; i < n; i++) {
        if(arr[i] < smallest)
            smallest = arr[i];

        if(arr[i] > largest)
            largest = arr[i];
    }

    printf("\nSmallest number = %d\n", smallest);
    printf("Largest number = %d\n", largest);
  
    printf("\nReversed array: ");
    for(i = n - 1; i >= 0; i--) {
        printf("%d ", arr[i]);
    }

    printf("\n\nDuplicate values: ");
    int found = 0;

    for(i = 0; i < n; i++) {
        for(j = i + 1; j < n; j++) {
            if(arr[i] == arr[j]) {
                int alreadyPrinted = 0;

                for(int k = 0; k < i; k++) {
                    if(arr[k] == arr[i]) {
                        alreadyPrinted = 1;
                        break;
                    }
                }

                if(!alreadyPrinted) {
                    printf("%d ", arr[i]);
                    found = 1;
                }
                break;
            }
        }
    }

    if(!found)
        printf("No duplicates found.");

    printf("\n");

    return 0;
}