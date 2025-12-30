#include<stdio.h>

int main(){

    int i, n, m, row;

    printf("Enter the number of rows: ");
    scanf("%d", &row);

    for(i = 0; i <= row; ++i){
        for(n = 0; n <= i; ++n){
            printf(" ");
        }
        for(m = row; m >= i; --m){
            printf("* ");
        }
        printf("\n");

    }




}
