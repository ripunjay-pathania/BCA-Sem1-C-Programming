#include<stdio.h>
int main()
{
    int english, hindi, maths, physics, chemistry,percentage;
    printf("Enter marks of English: ");
    scanf("%d", &english);
    printf("Enter marks of Hindi: ");
    scanf("%d", &hindi);
    printf("Enter marks of Maths: ");
    scanf("%d", &maths);
    printf("Enter marks of Physics: ");
    scanf("%d", &physics);
    printf("Enter marks of Chemistry: ");
    scanf("%d", &chemistry);
    percentage = (english + hindi + maths + physics + chemistry) / 5;
    if(percentage >= 70)
        printf("Division: A");
    else if(percentage <70 && percentage >= 50)
        printf("Division: B");
    else if(percentage <50 && percentage >= 40)
        printf("Division: C");
    else
        printf("failed");
    return 0;
}