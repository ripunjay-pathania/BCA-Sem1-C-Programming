#include <stdio.h>

void sum();

int main()
{
    sum();
    return 0;
}

void sum()
{
    int a, b;
    printf("Enter the two integers\n");
    scanf("%d %d", &a, &b);
    printf("The sum of the numbers you entered is %d\n", a + b);
}