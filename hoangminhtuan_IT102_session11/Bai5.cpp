#include <stdio.h>
#include <string.h>

#define MAX 100
#define STR_LEN 50

int main() {
    int n, i, found = -1;
    char arr[MAX][STR_LEN];
    char target[STR_LEN];

    // Nh?p s? lu?ng chu?i
    printf("Nhap so luong chuoi: ");
    scanf("%d", &n);
    getchar(); 
    printf("Nhap cac chuoi:\n");
    for (i = 0; i < n; i++) {
        printf("Chuoi %d: ", i);
        fgets(arr[i], STR_LEN, stdin);
        arr[i][strcspn(arr[i], "\n")] = '\0';
    }
    printf("\nNhap chuoi can tim: ");
    fgets(target, STR_LEN, stdin);
    target[strcspn(target, "\n")] = '\0';
    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], target) == 0) {
            found = i;
            break;
        }
    }
    if (found != -1) {
        printf("\nTim thay tai vi tri: %d\n", found);
    } else {
        printf("\nKhong tim thay chuoi.\n");
    }

    return 0;
}

