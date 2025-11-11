#include <stdio.h>
    int i , j ;
int loai_bo_trung_lap(int arr[], int n) {
 
    if (n <= 1) {
        return n;
    }
    
    int new_size = 1;
    
    

    for ( i = 1; i < n; i++) {
        int is_duplicate = 0;
        
      
        for ( j = 0; j < new_size; j++) {
            if (arr[i] == arr[j]) {
                is_duplicate = 1;
                break;
            }
        }
        
        
        if (!is_duplicate) {
            arr[new_size] = arr[i];
            new_size++;
        }
    }
    
    return new_size;
}

void nhap_mang(int arr[], int n) {
    printf("Nhap cac phan tu cua mang:\n");
    for ( i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
}

void xuat_mang(int arr[], int n) {
    printf("[");
    for ( i = 0; i < n; i++) {
        printf("%d", arr[i]);
        if (i < n - 1) {
            printf(", ");
        }
    }
    printf("]");
}

int main() {
    int n;
    
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    int arr[n];
    
   
    nhap_mang(arr, n);
    
   
    printf("\nMang ban dau: ");
    xuat_mang(arr, n);
    printf("\n");
    
    
    int new_size = loai_bo_trung_lap(arr, n);
    
    
    printf("Mang sau khi loai bo trung lap: ");
    xuat_mang(arr, new_size);
    printf("\n");
    printf("Kich thuoc mang moi: %d\n", new_size);
    
    return 0;
}
