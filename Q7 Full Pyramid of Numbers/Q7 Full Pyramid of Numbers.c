#include<stdio.h>

int main(){

    int i, n, m, row;

    printf("Enter the number of rows: ");
    scanf("%d", &row);

    for(i = 1; i <= row; ++i){
        for(n = row; n >= i; --n){
            printf(" ");
        }
        for(m = 1; m <= i; ++m){
            printf("%d ", m );
        }
        printf("\n");
    }




}
