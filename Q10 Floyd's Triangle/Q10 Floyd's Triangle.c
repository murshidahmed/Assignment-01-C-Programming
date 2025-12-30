#include<stdio.h>

int main(){

    int i, n, m, row;

    printf("Enter the number of rows: ");
    scanf("%d", &row);

    m = 1;
    for(i = 0; i <= row; ++i){

        for(n = 0; n <= i; ++n){
            printf("%d", m);
            m= m + 1;
        }
        printf("\n");
    }


}
