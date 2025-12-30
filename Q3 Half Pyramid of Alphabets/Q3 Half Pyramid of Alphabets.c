#include <stdio.h>

int main(){

    int i, n, m = 65, row;

    printf("Enter the number rows: ");
    scanf("%d", &row);

    for(i = 1; i <= row; ++i){
        for(n = 1; n <= i; ++n){
            printf("%c",m);

        }
        printf("\n");
        m = m + 1;
    }




}
