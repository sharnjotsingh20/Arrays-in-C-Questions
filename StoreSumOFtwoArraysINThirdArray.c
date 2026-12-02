//Read the two arrays and calculate the sum and store the sum in third array?

#include <stdio.h>
int main(void){

    int a[4] , b[4];
    int a_sum = 0;
    int b_sum = 0;

    for(int i = 0 ; i<4;i++){
        printf("elements of array 1 ");
        scanf(" %d", &a[i]);
        a_sum = a_sum + a[i];
    }
    for(int i = 0 ; i<4;i++){
        printf("elements of array 2 ");
        scanf(" %d", &b[i]);
        b_sum = b_sum + b[i];
    }

    int c[3] = {a_sum , b_sum};
    for (int j = 0; j < 3; j++)
    {
        printf("%d ", c[j]);
    }
    
}