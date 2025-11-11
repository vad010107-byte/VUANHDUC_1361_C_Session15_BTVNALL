#include <stdio.h>

void nhap_mang(int n, int arr[]){
    int i;
    for (i = 0; i < n; i++){
        printf("arr[%d]: ", i);
        scanf("%d", &arr[i]);
    }
}

void sap_xep_mang(int n, int arr[]) {
    int i, j, temp;
    for (i = 0; i < n - 1; i++) {
        for (j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int tim_kiem_nhi_phan(int n, int arr[], int x) {
    int left = 0, right = n - 1;
    int kq = -1;
    
    while (left <= right) {
        int mid = (left + right) / 2;
        if (arr[mid] == x) {
            kq = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    if (kq != -1) {
        printf("Tim thay %d tai vi tri %d\n", x, kq);
    } else {
        printf("Khong tim thay %d trong mang\n", x);
    }
    
    return kq;
}

int main(){
    int n, x;
    printf("Nhap n: ");
    scanf("%d", &n);
    int arr[n];
    
    nhap_mang(n, arr);
    

    sap_xep_mang(n, arr);
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    tim_kiem_nhi_phan(n, arr, x);
    
    return 0;
}
