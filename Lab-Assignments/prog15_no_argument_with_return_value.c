#include<stdio.h>
int sum(void);
int main()
{
    int result;
    result = sum();
    printf("The sum is: %d\n", result);
    return 0;
}
int sum(void)
{
    int a, b;
    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);
    return a + b;
}