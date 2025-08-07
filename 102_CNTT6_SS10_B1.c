#include<stdio.h>
int main() {
    int arr[] = {1,2,3,4,5};
    int n = sizeof(arr)/sizeof(arr[0]);
    int number;
    printf("Nhap vao 1 so bat ky: ");
    scanf("%d", &number);
    for (int i = 0; i < n; i++) {
        if (arr[i] == number) {
            printf("So %d co trong mang, tai vi tri thu %d", number, arr[i+1]);
            return 0;
          }
        }
    printf("So %d khong co trong mang.", number);
    return 0;
}