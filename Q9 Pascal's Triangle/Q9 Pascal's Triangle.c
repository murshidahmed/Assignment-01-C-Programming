#include<stdio.h>

int main(){

    int i, n, m, o = 1, row;

    printf("Enter the number of rows: ");
    scanf("%d", &row);

    for(i = 0; i <= row; ++i){
        for(n = row; n >= i; --n){
            printf(" ");
        }
        for(m = 0; m <= i; ++m){
            if(m == 0 || i == 0)
                o = 1;

            else
                o = o*(i - m + 1) / m;
                printf("%d ", o);
        }
        printf("\n");


    }


}
