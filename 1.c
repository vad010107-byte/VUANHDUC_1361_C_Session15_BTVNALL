#include <stdio.h>

int phep_tru(int a , int b ){
    
    
    int hieu = a - b ;
    printf("Hieu = %d " , hieu );
    return hieu;
}

int phep_nhan( int a , int b ){
    
    int kq = a * b ;
    
    printf("\nKet qua : %d  " , kq );
    return kq;
}

int main(){
    int a , b ;
    printf("Nhap a :");
    scanf("%d" , &a );
    printf("Nhap b : ");
    scanf("%d" , &b );
    
    phep_tru( a , b );
    phep_nhan( a , b );
    
    return 0;
} 
