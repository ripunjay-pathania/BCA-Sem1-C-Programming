#include<stdio.h>
int main()
{
    int num,sum=0,count=1;
    do
    {
        printf("Enter anumber: ");
    
        scanf("%d",&num);
        sum+=num;
        count++;
    }
    while(count<=10);
    printf("SUM= %d",sum);
    
    return 0;

}