#include <stdio.h>
int main(){
    int a[5];
    for(int i = 0; i < 5; i++){
        printf("Enter the Element '%d' in array ", i + 1);
        scanf(" %d", &a[i]);
    }
    for(int i = 0; i<5; i++){
        printf("The element stored at index of array '%d' are %d\n", i , a[i]);
    }
    return 0;
}