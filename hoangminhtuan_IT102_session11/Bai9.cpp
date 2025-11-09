#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    int new_size = 0; 
    for(int i = 0; i < n; i++) {
        int isDuplicate = 0;
        for(int j = 0; j < new_size; j++) {
            if(arr[i] == arr[j]) {
                isDuplicate = 1; 
                break;
            }
        }
        if(!isDuplicate) {
            arr[new_size] = arr[i]; 
            new_size++;
        }
    }
    printf("Mang sau khi loai bo cac phan tu trung lap:\n");
    for(int i = 0; i < new_size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}

