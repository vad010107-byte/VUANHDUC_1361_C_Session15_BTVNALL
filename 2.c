#include <stdio.h>

int tong( int n ){
    int i , kq = 0  ;
    if ( n < 10 && n >= 0  ){
        n = kq  ;
    } else {
            while( n > 0 ){
                kq +=  n % 10;
                n /= 10 ;
            }
            printf(" Tong so trong so nguyen = %d " , kq );
        }
            return kq;
    }
     

int main(){
    
    int n ;
    printf("Nhap n : ");
    scanf("%d" , &n );
    
    tong(n);
} 
