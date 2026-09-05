#include<stdio.h>
int main()
{
    int i,factorial=1;
    printf("Enter a positive integer: ");
    scanf("%d", &i);
    while(i>0)
    {
        factorial *= i;
        --i;
    }
    printf("Factorial: %d", factorial);
    return 0;
}