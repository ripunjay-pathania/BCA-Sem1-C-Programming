#include<stdio.h>
int main()
{
    int A,B,C;
    printf("Enter number A B C: ");
    scanf("%d %d %d",&A,&B,&C);
    if(A>B)
    {
        printf("A is greater than B\n");
        if(A>C)
            printf("A is greater than C\n");
        else
            printf("A is smaller than C\n");
    }
    else if(B>C)
    {
        printf("B is greater than C");
    }
    else
    {
        printf("C is greater than A and B");
    }
    return 0;
}