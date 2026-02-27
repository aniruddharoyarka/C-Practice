#include <stdio.h>

#define MAX 100  // Maximum size of arrays

int main() {
    int arr1[MAX], arr2[MAX], unionArr[MAX * 2];
    int n1, n2, unionSize = 0;

    // Input first array
    printf("Enter size of first array: ");
    scanf("%d", &n1);
    printf("Enter elements of first array: ");
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
        unionArr[unionSize++] = arr1[i];  // Copy first array to union
    }

    // Input second array
    printf("Enter size of second array: ");
    scanf("%d", &n2);
    printf("Enter elements of second array: ");
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);

        // Check if arr2[i] is already in unionArr
        int isDuplicate = 0;
        for (int j = 0; j < unionSize; j++) {
            if (arr2[i] == unionArr[j]) {
                isDuplicate = 1; // Element found, it's a duplicate
                break;
            }
        }

        // Add to unionArr if it's unique
        if (!isDuplicate) {
            unionArr[unionSize++] = arr2[i];
        }
    }

    // Print the union array
    printf("Union of the two arrays: ");
    for (int i = 0; i < unionSize; i++) {
        printf("%d ", unionArr[i]);
    }
    printf("\n");

    return 0;
}

