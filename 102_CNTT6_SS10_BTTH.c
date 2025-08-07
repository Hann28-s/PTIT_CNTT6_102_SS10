#include <stdio.h>
#define NUMBER 100
int main() {
    int arr[NUMBER];
    int size = 0;
    int choice, i;
    do {
        printf("\n---------------------- Quan ly danh sach so nguyen ----------------------\n");
        printf("1. Them phan tu vao vi tri bat ky\n");
        printf("2. Xoa phan tu o vi tri bat ky\n");
        printf("3. Cap nhat gia tri tai vi tri bat ky\n");
        printf("4. Tim kiem phan tu trong mang\n");
        printf("5. Hien thi mang\n");
        printf("6. Sap xep mang (Bubble Sort)\n");
        printf("7. Thoat chuong trinh\n");
        printf("Nhap lua chon cua ban: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: {
                int number, position;
                printf("Nhap so muon them: ");
                scanf("%d", &number);
                printf("Nhap vi tri muon chen (0 -> %d): ", size);
                scanf("%d", &position);
                if (position < 0 || position > size || size >= NUMBER) {
                    printf("Vi tri khong hop le hoac mang da day!\n");
                } else {
                    for (i = size; i > position; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[position] = number;
                    size++;
                    printf("Da them phan tu thanh cong.\n");
                }
                break;
            }

            case 2: {
                int position;
                printf("Nhap vi tri muon xoa (0 -> %d): ", size - 1);
                scanf("%d", &position);
                if (position < 0 || position >= size) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (i = position; i < size - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    size--;
                    printf("Da xoa phan tu thanh cong.\n");
                }
                break;
            }

            case 3: {
                int position, number;
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", size - 1);
                scanf("%d", &position);
                if (position < 0 || position >= size) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &number);
                    arr[position] = number;
                    printf("Da cap nhat thanh cong.\n");
                }
                break;
            }

            case 4: {
                int number, found = 0;
                printf("Nhap so can tim: ");
                scanf("%d", &number);
                for (i = 0; i < size; i++) {
                    if (arr[i] == number) {
                        printf("Tim thay tai vi tri %d\n", i);
                        found = 1;
                    }
                }
                if (!found) {
                    printf("Khong tim thay phan tu trong mang.\n");
                }
                break;
            }

            case 5: {
                if (size == 0) {
                    printf("Mang rong.\n");
                } else {
                    printf("Cac phan tu trong mang: ");
                    for (i = 0; i < size; i++) {
                        printf("%d ", arr[i]);
                    }
                    printf("\n");
                }
                break;
            }

            case 6: { //Bubble Sort
                for (i = 0; i < size - 1; i++) {
                    for (int j = 0; j < size - i - 1; j++) {
                        if (arr[j] > arr[j + 1]) {
                            int temp = arr[j];
                            arr[j] = arr[j + 1];
                            arr[j + 1] = temp;
                        }
                    }
                }
                printf("Da sap xep mang theo thu tu tang dan.\n");
                break;
            }

            case 7:
                printf("Da thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long thu lai!\n");
        }
    } while (choice != 7);
    return 0;
}
