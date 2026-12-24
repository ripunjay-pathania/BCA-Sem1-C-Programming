#include <stdio.h>
long long factorial(int n);
int main()
{
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    if(num<0)
    {
        printf("Error! Factorial of a negative number doesn't exist.");
    }
    else
    {
        printf("Factorial of %d = %lld", num, factorial(num));
    }
    return 0;
}
long long factorial(int n)
{
    if(n==1||n==0)
    {
        return 1;
    }
    else
    {
        return n*factorial(n-1);
    }
}