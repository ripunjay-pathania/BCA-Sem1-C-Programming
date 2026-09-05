#include<stdio.h>
int main()
{
    int n,i;
    int sum=0,product=1;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for(i=1;i<=n;i++)
    {
        sum += i;
        product *= i;
    }
    printf("The sum of the series is: %d\n", sum);
    printf("The product of the series is: %d", product);
    return 0;
}