#include <stdio.h>

int main(void) {
    int n, arr[100], found = 0;

    printf("Enter array size (1-100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100) {
        printf("Invalid size.\n");
        return 0;
    }

    printf("Enter %d integers: ", n);
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    printf("Duplicate values: ");
    for (int i = 0; i < n; i++) {
        int alreadyPrinted = 0;
        for (int k = 0; k < i; k++)
            if (arr[k] == arr[i]) alreadyPrinted = 1;

        if (alreadyPrinted) continue;

        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }

    if (!found) printf("No duplicates");
    printf("\n");
    return 0;
}