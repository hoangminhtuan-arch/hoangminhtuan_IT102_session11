#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("So thang phai >= 2.\n");
        return 1;
    }
    int arr[n];
    printf("Nhap gia tri co phieu theo tung thang:\n");
    for(int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int price_buy = arr[0];
    int min_loss = 0;  
    int found_loss = 0; 

    for(int i = 1; i < n; i++) {
        int loss = arr[i] - price_buy; 
        if(loss < 0) { 
            if(!found_loss || loss > min_loss) { 
                min_loss = loss;  
                found_loss = 1;
            }
        }
    }
    if(found_loss) {
        printf("So lo thap nhat khi ban co phieu: %d\n", -min_loss);
    } else {
        printf("Khong co thang nao bi lo. Ban co the ban co loi.\n");
    }

    return 0;
}

