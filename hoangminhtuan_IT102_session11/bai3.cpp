#include <stdio.h>

int main() {
    int n, x;
    int left = 0, right, mid;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    int a[n];
    printf("Nhap mang da sap xep tang dan:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    right = n - 1;
    while (left <= right) {
        mid = (left + right) / 2;

        if (a[mid] == x) {
            printf("Tim thay %d tai vi tri index = %d\n", x, mid);
            return 0;
        }
        else if (a[mid] < x) {
            left = mid + 1;
        }
        else {
            right = mid - 1;
        }
    }
    printf("Khong tim thay phan tu %d trong mang.\n", x);

    return 0;
}

