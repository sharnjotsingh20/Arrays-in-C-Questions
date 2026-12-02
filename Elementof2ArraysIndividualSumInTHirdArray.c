// sum is like a[] = {1,2,3,4}
//.            b[] = {4,7,5,9}
//                     +,+,+,+
//            sum[]= {5,9,8,13}
// in this way we have to calculate the sum of two arrays?

#include <stdio.h>
int main(void)
{
    int a[4], b[4];
    int sum[4];
    for (int i = 0; i < 4; i++)
    {
        printf("Elements of array 'a' ");
        scanf(" %d", &a[i]);
    }
    for (int i = 0; i < 4; i++)
    {
        printf("Elements of array 'b' ");
        scanf(" %d", &b[i]);
        //      sum[i] = a[i] + b[i];
        //    printf("%d\n", sum[i]);
    }
    for (int i = 0; i < 4; i++)
    {

        sum[i] = a[i] + b[i];
        printf("%d ", sum[i]);
    }
}