#include <stdio.h>

int main(){


    int i, n, row;

    printf("Enter the number of rows: ");
    scanf("%d",&row);

    for(i = 1; i <= row; ++i){
        for(n = 1; n <= i; ++n){
            printf("%d", n);
        }
        printf("\n");
    }


    return 0;
}


