#include <stdio.h>

int main() {
    int arr[100];
    int n;         
    int select;    

    printf("Nhap so phan tu ban dau: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    do {
        printf("----- Quan ly danh sach so nguyen -----\n");
        printf("1. Them phan tu vao vi tri bat ky \n");
        printf("2. Xoa phan tu o vi tri bat ky \n");
        printf("3. Cap nhat gia tri tai vi tri bat ky \n");
        printf("4. Tim kiem phan tu trong mang \n");
        printf("5. Hien thi mang \n");
        printf("6. Thoat chuong trinh \n");
        printf("Chon chuc nang (1-6): ");
        scanf("%d", &select);

        switch (select) {
            case 1: {
                int pos, value;
                printf("Nhap vi tri muon them (0 -> %d): ", n);
                scanf("%d", &pos);
                printf("Nhap gia tri muon them: ");
                scanf("%d", &value);

                if (pos < 0 || pos > n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = n; i > pos; i--) {
                        arr[i] = arr[i - 1];
                    }
                    arr[pos] = value;
                    n++;
                    printf("Da them thanh cong!\n");
                }
                break;
            }

            case 2: {
                int pos;
                printf("Nhap vi tri muon xoa (0 -> %d): ", n - 1);
                scanf("%d", &pos);

                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    for (int i = pos; i < n - 1; i++) {
                        arr[i] = arr[i + 1];
                    }
                    n--;
                    printf("Da xoa thanh cong!\n");
                }
                break;
            }

            case 3: {
                int pos, value;
                printf("Nhap vi tri muon cap nhat (0 -> %d): ", n - 1);
                scanf("%d", &pos);
                if (pos < 0 || pos >= n) {
                    printf("Vi tri khong hop le!\n");
                } else {
                    printf("Nhap gia tri moi: ");
                    scanf("%d", &value);
                    arr[pos] = value;
                    printf("Da cap nhat thanh cong!\n");
                }
                break;
            }

            case 4: {
                int value, found = 0;
                printf("Nhap gia tri muon tim: ");
                scanf("%d", &value);
                for (int i = 0; i < n; i++) {
                    if (arr[i] == value) {
                        printf("Tim thay %d tai vi tri %d\n", value, i);
                        found = 1;
                    }
                }
                if (!found)
                    printf("Khong tim thay gia tri %d trong mang.\n", value);
                break;
            }

            case 5: {
                printf("Mang hien tai: ");
                for (int i = 0; i < n; i++) {
                    printf("%d ", arr[i]);
                }
                printf("\n");
                break;
            }

            case 6:
                printf("Thoat chuong trinh...\n");
                break;

            default:
                printf("Lua chon khong hop le, vui long nhap tu 1 den 6!\n");
        }
    } while (select != 6);

    return 0;
}

