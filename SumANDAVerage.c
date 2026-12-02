#include <stdio.h>
int main()
{
    int a[5];
    int sum = 0;
    float avg = 0;
    for (int i = 0; i < 5; i++)
    {
        printf("enter marks in subject %d ", i + 1);
        scanf(" %d", &a[i]);
        sum = sum + a[i];
        avg = sum / 5;
    }

    for (int i = 0; i < 5; i++)
    {
        printf("marks in subject %d is :- %d\n", i + 1, a[i]);
    }
    printf("Sum of marks is %d \n ", sum);
    printf("Average of marks is %.2f \n ", avg);

    return 0;
}