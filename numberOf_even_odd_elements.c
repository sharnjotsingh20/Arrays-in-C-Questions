// write a program to count the number of even and odd elements in array?
#include <stdio.h>
int main(void)
{
    int a[5];
    int count = 0;
    int odd = 0;
    for (int i = 0; i < 5; i++)
    {
        scanf(" %d", &a[i]);
        if (a[i] % 2 == 0)
        {
            count++;
        }
        if (a[i] % 2 != 0)
        {
            odd++;
        }
    }
    // for(int i = 0; i< 5; i++){
    //     printf("%d\n", a[i]);
    // }

    printf("number of even elements in array %d\n", count);
    printf("number of ODD elements in array %d\n", odd);
}