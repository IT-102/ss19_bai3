#include <stdio.h>
int sum(int *a , int *b){
    printf("nhap vao 2 so a , b: ");
    scanf("%d %d",&*a,&*b);
    return *a + *b ;
}

int main (){
    int a, b ;
    
    printf("tong 2 so vua nhap la: %d",sum(&a,&b));

    return 0 ;
}