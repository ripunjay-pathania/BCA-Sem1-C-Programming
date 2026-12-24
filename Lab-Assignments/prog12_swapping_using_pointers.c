#include <stdio.h>

void swap(int *x, int *y);

int main()
{
    int a, b;
    printf("Enter the number\n");
    scanf("%d %d", &a, &b);
    printf("Enter the number a and b before swap is %d and %d\n", a, b);
    swap(&a, &b);
    return 0;
}

void swap(int *x, int *y)
{
    int temp;
    temp = *x;
    *x = *y;
    *y = temp;
    printf("Enter the value of x and y after the swap is %d and %d\n", *x, *y);
}