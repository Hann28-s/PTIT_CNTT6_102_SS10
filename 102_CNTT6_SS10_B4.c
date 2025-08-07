#include <stdio.h>
int main() {
    int arr[] = {25, 10, 56, 2, 33, 18};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n - 1; i++) {
        int minNumber = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minNumber]) {
                minNumber = j;
            }
        }
        if (minNumber != i) {
            int temp = arr[i];
            arr[i] = arr[minNumber];
            arr[minNumber] = temp;
        }
    }
    printf("Mang sau khi sap xep tang dan: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}
