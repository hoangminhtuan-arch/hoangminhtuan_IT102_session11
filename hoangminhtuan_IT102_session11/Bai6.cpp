#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Mang phai co it nhat 2 phan tu de tim phan tu lon thu hai.\n");
        return 0;
    }

    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
    int max1 = arr[n - 1];
    int max2 = arr[n - 2];
    int i = n - 2;
    while (i >= 0 && arr[i] == max1) {
        i--;
    }
    if (i >= 0) {
        max2 = arr[i];
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    } else {
        printf("Khong co phan tu lon thu hai trong mang.\n");
    }

    return 0;
}

