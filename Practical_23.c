#include <stdio.h>

int main() {
    int arr[] = {1, 2, 3, 4, 2, 5, 3, 6, 1};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Duplicate elements are:\n");

    for (int i = 0; i < n; i++) {
        int isDuplicate = 0;

        // Check if element was already counted
        for (int k = 0; k < i; k++) {
            if (arr[i] == arr[k]) {
                isDuplicate = 1;
                break;
            }
        }

        if (isDuplicate)
            continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                break;
            }
        }
    }

    return 0;
}
